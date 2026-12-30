// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 8 %t.exe

struct Point {
    int x;
    int y;
};

int main() {
    struct Point p;
    return sizeof(p);
}
