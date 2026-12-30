// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int main() {
    int a;
    char b;

    int total = sizeof(a) + sizeof(b);

    return total;
}
