// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int add(int a, int b) {
    return a + b;
}

int main() {
    return add(2, 3);
}
