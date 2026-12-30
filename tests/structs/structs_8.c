// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 0 %t.exe

struct Point {
    int x;
    int y;
};

struct Point init() {
    struct Point p;
    p.x = 0;
    p.y = 0;
    return p;
}

int getX(struct Point p) {
    return p.x; 
}

int main() {
    return getX(init()); 
}
