// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 70 %t.exe

int main() {
    int x;
    int y;
    int *p;

    x = 10;
    y = 20;

    p = &x;
    *p = 50;

    return x + y;
}
