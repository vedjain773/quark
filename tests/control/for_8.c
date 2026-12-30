// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int main() {
    int i;

    for (i = 0; i <= 4;)
        i += 1;

    return i;
}
