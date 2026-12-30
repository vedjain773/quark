// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 13 %t.exe

int main() {
    int i;
    int x = 8;

    for (i = 0; i < 5; i += 1) {
        x += 1;
    }
    
    return x;
}
