// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 10 %t.exe

void swap(int* a, int *b) {
  int c = *a;
  *a = *b;
  *b = c;
}

int main() {
  int x = 0;
  int y = 10;

  swap(&x, &y);

  return x;
}
