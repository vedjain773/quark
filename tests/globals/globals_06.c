// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 34 %t.exe

int arr[5];

int main() {
    arr[3] = 34;
    return arr[3];
}
