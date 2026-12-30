// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 8 %t.exe

struct Node {
    int value;
    struct Node *next;
};

int main() {
    struct Node a;
    struct Node b;
    struct Node c;

    a.next = &b;
    b.next = &c;

    a.next->next->value = 8;

    return c.value;
}
