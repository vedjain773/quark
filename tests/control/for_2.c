// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 20 %t.exe

int main() {
    int sum = 0;

    for (int i = 0; i < 10; i += 2) {
        sum += i;
    }

    return sum;
}
