// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 3 %t.exe

int main() {
    int a[4];

    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    a[3] = 4;

    return a[2];
}
