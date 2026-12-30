// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 6 %t.exe

int main() {
    int i;
    int j;
    int count = 0;

    for (i = 0; i < 3; i += 1) {
        for (j = 0; j < 2; j += 1) {
            count += 1;
        }
    }

    return count;
}
