// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 1 %t.exe

int main() {
    int x;
    x = 1;

    {
        int x;
        x = 5;
        x = x + 1;
    }

    return x;
}
