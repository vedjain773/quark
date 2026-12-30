// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 15 %t.exe 

int main() {
    int i;
    int sum;

    i = 1;
    sum = 0;

    while (i <= 5) {
        sum = sum + i;
        i = i + 1;
    }

    return sum;
}
