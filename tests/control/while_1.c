// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int main() {
    int i;
    i = 0;

    while (i < 5)
        i += 1;

    return i;
}
