// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 21 %t.exe

int f(int a, int b, int c, int d, int e, int f) {
    return a + b + c + d + e + f;
}

int main() {
    return f(1,2,3,4,5,6);
}
