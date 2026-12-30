// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 15 %t.exe

int main() {
    int i;
    int x = 0;

    for (i = 5; i > 0; i -= 1) {
        x += 3;
    }

    return x;
}
