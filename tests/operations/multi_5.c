// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 123 %t.exe

int main() {
    int a[2][2][2];

    a[1][0][1] = 123;

    return a[1][0][1];
}
