#include <iostream>

extern "C" {
int sort(int *int_p, int size);
}

int main() {

    int arr[10] = {10, 9, 5, 7, 2, 8, 4, 3, 6, 1};
    sort(arr, 10);

    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << " ";
    }

    return 0;
}
