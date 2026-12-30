// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 10 %t.exe

int main() {
    int x;
    x = 0;

    if (5 > 3)
        x = 10;

    return x;
}
