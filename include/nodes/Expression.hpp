#ifndef EXPRESSION_H
#define EXPRESSION_H

#include "frontend/scanner/Token.hpp"
#include "utils/Scope.hpp"
#include "visitors/CodegenVis.hpp"
#include "visitors/Visitor.hpp"
#include <memory>
#include <string>

enum class Operators {
    // Unary
    BANG,
    MINUS,

    // Binary
    MODULUS,
    DIVIDE,
    MULT,
    PLUS,

    // Comparison
    GREATER,
    GREATER_EQUALS,
    LESS,
    LESS_EQUALS,

    // Equality
    EQUALS,
    NOT_EQUALS,

    // Logical
    AND,
    OR,

    // Assignment
    ASSIGN,
    SUM_ASSIGN,
    DIFF_ASSIGN,
    PROD_ASSIGN,
    QUOT_ASSIGN,
    MOD_ASSIGN
};

std::string getOpStr(Operators op);
Operators getOp(const std::string &op_str);

class Expression {
  public:
    TypeKind *infType;
    int line, column;

    Expression() = default;
    Expression(int tline, int tcol);

    virtual void accept(Visitor &visitor) = 0;
    virtual llvm::Value *codegen(CodegenVis &codegenvis) = 0;
    virtual ~Expression() = default;

    virtual bool isLValue() {
        return false;
    }

    virtual llvm::Value *emitPtr(CodegenVis &codegenvis) {
        return nullptr;
    };
};

class IntExpr : public Expression {
  public:
    int Val;

    IntExpr(int value, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class CharExpr : public Expression {
  public:
    char character;

    CharExpr(char charac, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class VarExpr : public Expression {
  public:
    std::string Name;

    VarExpr(const std::string &name, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
    llvm::Value *emitPtr(CodegenVis &codegenvis);
    bool isLValue();
};

class DerefExpr : public Expression {
  public:
    std::unique_ptr<Expression> expr;

    DerefExpr(std::unique_ptr<Expression> expression, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
    llvm::Value *emitPtr(CodegenVis &codegenvis);
    bool isLValue();
};

class AddressExpr : public Expression {
  public:
    std::unique_ptr<Expression> expr;

    AddressExpr(std::unique_ptr<Expression> expression, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class SizeOfExpr : public Expression {
  public:
    TypeKind *argType;
    std::unique_ptr<Expression> expr;

    SizeOfExpr(std::unique_ptr<Expression> expression, int tline, int tcol);
    SizeOfExpr(TypeKind *typek, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class CastExpr : public Expression {
  public:
    TypeKind *from;
    TypeKind *to;
    std::unique_ptr<Expression> expr;

    CastExpr(std::unique_ptr<Expression> expression, TypeKind *from_tk, TypeKind *to_tk);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class UnaryExpr : public Expression {
  public:
    Operators Op;
    std::unique_ptr<Expression> Operand;

    UnaryExpr(Operators op, std::unique_ptr<Expression> operand, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class BinaryExpr : public Expression {
  public:
    Operators Op;
    std::unique_ptr<Expression> LHS;
    std::unique_ptr<Expression> RHS;

    BinaryExpr(Operators op, std::unique_ptr<Expression> lhs, std::unique_ptr<Expression> rhs,
               int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class AssignExpr : public Expression {
  public:
    std::unique_ptr<Expression> LHS;
    std::unique_ptr<Expression> RHS;

    AssignExpr(std::unique_ptr<Expression> lhs, std::unique_ptr<Expression> rhs, int tline,
               int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class CompAssignExpr : public Expression {
  public:
    Operators Op;
    std::unique_ptr<Expression> LHS;
    std::unique_ptr<Expression> RHS;

    CompAssignExpr(Operators assignOp, std::unique_ptr<Expression> lhs,
                   std::unique_ptr<Expression> rhs, int tline, int tcol);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class EmptyExpr : public Expression {
  public:
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class CallExpr : public Expression {
  public:
    std::string callee;
    std::vector<std::unique_ptr<Expression>> args;

    CallExpr(const std::string &callee_name, int tline, int tcol);
    void add(std::unique_ptr<Expression> arg);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
};

class MemberAccessExpr : public Expression {
  public:
    std::unique_ptr<Expression> base;
    std::string fName;

    MemberAccessExpr(std::unique_ptr<Expression> baseExpr, const std::string &fieldName, int line,
                     int col);
    void accept(Visitor &visitor);
    llvm::Value *codegen(CodegenVis &codegenvis);
    llvm::Value *emitPtr(CodegenVis &codegenvis);
    bool isLValue();
};

#endif
