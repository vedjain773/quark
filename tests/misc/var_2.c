// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 30 %t.exe

int main() {
    int a;
    int b;

    a = 10;
    b = 20;

    return a + b;
}
