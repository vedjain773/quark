// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 25 %t.exe

int main() {
    int a[4];

    a[0] = 5;

    return a[0] * a[0];
}
