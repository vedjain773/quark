// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 40 %t.exe

int main() {
    return sizeof(int[10]);
}
