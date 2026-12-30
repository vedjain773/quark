// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 8 %t.exe

int main() {
  int x = 0;
  int *p = &x;

  int **a;
  a = &p;
  **a = 8;
  
  return x;
}
