// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 11 %t.exe

int main() {
    struct Point {
        int coords[2];
    };

    struct Point p1;

    p1.coords[0] = 5;
    p1.coords[1] = 6;

    int sum = p1.coords[0] + p1.coords[1];

    return sum;
}
