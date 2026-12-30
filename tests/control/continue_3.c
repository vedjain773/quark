// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 0 %t.exe

int main() {
    int i;
    int sum = 0; 
   
    for (i = 0; i <= 10; i += 1) {
        continue;
        sum = sum + 1;
    }

    return sum;
}
