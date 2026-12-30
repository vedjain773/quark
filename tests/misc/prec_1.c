// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 14 %t.exe

int main() {
    return 2 + 3 * 4;
}
