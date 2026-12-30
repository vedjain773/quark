// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 42 %t.exe

int x;

int main() {
    x = 42;
    return x;
}
