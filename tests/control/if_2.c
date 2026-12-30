// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 20 %t.exe

int main() {
    if (0)
        return 10;

    return 20;
}
