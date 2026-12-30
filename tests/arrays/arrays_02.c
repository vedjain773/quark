// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 123 %t.exe

int main() {
    int a[1];

    a[0] = 123;

    return a[0];
}
