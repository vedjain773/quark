// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 99 %t.exe

int main() {
    int a[2];

    a[0] = 10;

    a[a[0] - 10] = 99;

    return a[0];
}
