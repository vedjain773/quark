// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 0 %t.exe

int main() {
    return 5 != 5;
}
