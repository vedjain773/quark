// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 7 %t.exe

int main() {
    int x = 7;

    for (int i = 10; i < 5; i += 1) {
        x += 100;
    }

    return x;
}
