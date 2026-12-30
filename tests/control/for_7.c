// RUN: %quark %s %{opt_flags} -o %t.o
// RUN: %gcc %t.o -o %t.exe
// RUN: %expect 3 %t.exe

int main() {
    int i;

    for (i = 0; ; i += 1) {
        if (i == 3)
            break;
    }

    return i;
}
