// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 7 %t.exe

int main() {
    int x;
    int *p = &x;
    int **pp = &p;
    int ***ppp = &pp;

    ***ppp = 7;

    return x;
}
