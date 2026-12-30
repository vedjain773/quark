// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 16 %t.exe

int main() {
    int *p;
    char *cp;

    int total = sizeof(p) + sizeof(cp);

    return total;
}
