// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 48 %t.exe

int main() {
    int x = 7;
    int *p = &x;

    *p += 5;
    *p *= 2;

    return x + *p; 
}
