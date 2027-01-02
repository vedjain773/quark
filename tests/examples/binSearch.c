//RUN: %quark %s -o %t.o
//RUN: %gxx %S/binSearch.cpp %t.o -o %t
//RUN: %t | grep -x "4 0 9 -1 *"

int binSearch(int* int_p, int size, int target) {
  int left = 0;
  int right = size - 1;
  int mid = 0;

  while (left <= right) {
    mid = (left + right) / 2;
    int currEle = int_p[mid];

    if (currEle == target) {
      return mid;
    } else if (currEle > target) {
      right = mid - 1;
    } else if (currEle < target) {
      left = mid + 1;
    }
  }
    
  return -1;
}
