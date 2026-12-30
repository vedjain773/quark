// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 42 %t.exe

int main() {
    int a[4];

    int i;
    i = 2;

    a[i] = 42;

    return a[2];
}
