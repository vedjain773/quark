// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int main() {
    int a[2][2];

    a[0][0] = 5;
    a[1][1] = a[0][0];

    return a[1][1];
}
