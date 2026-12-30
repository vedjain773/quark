// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 7 %t.exe

int id(int x) {
    return x;
}

int main() {
    return id(id(id(7)));
}
