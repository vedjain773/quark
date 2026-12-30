// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 100 %t.exe

int main() {
    int i;
    i = 0;

    while (i < 100)
        i = i + 1;

    return i;
}
