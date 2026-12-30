// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 20 %t.exe

int main() {
    int x;
    int *p;

    x = 5;
    p = &x;

    *p = 20;

    return x;
}
