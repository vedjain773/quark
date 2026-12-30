// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 16 %t.exe

int main() {
    int total = sizeof(int *) + sizeof(char *);

    return total;
}
