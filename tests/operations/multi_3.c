// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 42 %t.exe

int main() {
    int a[2][2];

    int i;
    i = 1;

    a[i][0] = 42;

    return a[1][0];
}
