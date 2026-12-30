// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 5 %t.exe

int main() {
    int i;
    for (i = 0; i <= 10; i += 1) {
        if (i == 5)
            break;
    }
    
    return i;
}
