//RUN: %quark %s -o %t.o
//RUN: %gxx %S/bubbleSort.cpp %t.o -o %t
//RUN: %t | grep -x "1 2 3 4 5 6 7 8 9 10 *" 

void swap(int* a, int* b) {
  int c = *a;
  *a = *b;
  *b = c;
}

int isSorted(int* int_p, int size) {
  int i = 0;
  
  while (i < size - 1) {
    int curr = int_p[i];
    int next = int_p[i + 1];
    
    if (curr > next)
      return 0;

    i = i + 1;
  }

  return 1;
}

int sort(int* int_p, int size) {
  int i = 0;

  while (isSorted(int_p, size) != 1) {
    i = 0;
    while (i < size - 1) {
      int curr = int_p[i];
      int next = int_p[i + 1];

      if (curr > next)
        swap(&int_p[i], &int_p[i + 1]);

      i = i + 1;
    }
  }
    
  return 0;
}
