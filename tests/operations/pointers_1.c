// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 10 %t.exe

int main() {
    int x;
    int *p;

    x = 10;
    p = &x;

    return *p;
}
