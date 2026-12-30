// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 1 %t.exe

int main() {
    int a[3];

    a[0] = 1;
    a[1] = 2;
    a[2] = 3;

    int* p;
    p = &a[1];

    return *(p - 1);
}
