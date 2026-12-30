// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 0 %t.exe

int x = 53;

int main() {
    return 0;
}
