// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 99 %t.exe

int main() {
    int a[4];

    a[1 + 1] = 99;

    return a[2];
}
