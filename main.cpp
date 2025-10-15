#include "list.h"

int main() {
    List L;
    createList(L);

    insertFirst(L, allocate(0));
    insertFirst(L, allocate(1));
    insertFirst(L, allocate(9));

    printInfo(L);

    return 0;
}
