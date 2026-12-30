// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 7 %t.exe

struct Point {
    int x;
    int y;
};

struct Point init() {
    struct Point p;
    p.x = 7;
    p.y = 0;
    return p;
}

int main() {
    return init().x; 
}
