// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 16 %t.exe

struct Node {
    int value;
    struct Node *next;
};

int main() {
    return sizeof(struct Node);
}
