// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 10 %t.exe

int main() {
    if (1)
        return 10;

    return 20;
}
