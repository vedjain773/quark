// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 55 %t.exe

int main() {
    int a[2];

    a[0] = 55;

    int* p;
    p = &a[0];

    return *p;
}
