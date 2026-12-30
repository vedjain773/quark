// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 1 %t.exe

int main() {
    int a[4];

    a[0] = 7;

    if (a[0])
        return 1;

    return 0;
}
