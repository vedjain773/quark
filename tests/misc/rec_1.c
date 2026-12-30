// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 120 %t.exe

int fact(int n) {
    if (n <= 1)
        return 1;

    return n * fact(n - 1);
}

int main() {
    return fact(5);
}
