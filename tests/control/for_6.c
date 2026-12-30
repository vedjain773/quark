// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 6 %t.exe

int main() {
    int i = 0;
    int x = 0;

    for (; i < 8; i += 1) {
        if (i == 3)
            i += 2;
        x += 1;
    }

    return x;
}
