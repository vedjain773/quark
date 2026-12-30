// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 13 %t.exe

int counter = 10;

int main() {
    for (int i = 0; i < 3; i += 1) {
        counter += 1;
    }

    return counter;
}
