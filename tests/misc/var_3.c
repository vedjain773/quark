// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 6 %t.exe

int main() {
    int a;
    int b;
    int c;

    a = 1;
    b = 2;
    c = 3;

    return a + b + c;
}
