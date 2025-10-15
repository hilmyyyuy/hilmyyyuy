#include <iostream>
#define fisrt(L) L.first
#define next(P) P->next
#define info(P) P->info

using namespace std;
typedef int infotype;
typedef struct Element *address;

struct Element {
    int info;
    Element* next;
};

typedef Element* address;

struct List {
    address first;
};

int main(){
    void createList(List &L);
    address allocate(int x);
    void insertFirst(List &L, address P);
    void printInfo(List L);
}
