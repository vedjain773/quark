// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 80 %t.exe

struct Point {
    int x;
    int y;
};

int main() {
    struct Point p[10];
    return sizeof(p);
}
