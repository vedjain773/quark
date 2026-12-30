// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 36 %t.exe

int square(int x) {
    return x * x;
}

int main() {
    return square(6);
}
