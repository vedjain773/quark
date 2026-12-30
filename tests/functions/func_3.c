// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 6 %t.exe

int add3(int a, int b, int c) {
    return a + b + c;
}

int main() {
    return add3(1, 2, 3);
}
