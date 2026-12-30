// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 7 %t.exe

int main() {
    int a[2];

    a[0] = 7;

    return *(&a[0]);
}
