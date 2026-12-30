// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 2 %t.exe

int main() {
    int x = 4;
    int y;

    if (x == 0) {
        y = 0;
    } else if (x == 2) {
        y = 1;
    } else {
        y = 2;
    }

    return y;
}
