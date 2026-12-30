// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 10 %t.exe

int main() {
    int i = 0;
    int sum = 0;
    while (i <= 10) {
        i = i + 1;
        
        if (i == 5)
            continue;

        sum = sum + 1;
    }
    
    return sum;
}
