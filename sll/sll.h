#ifndef sll_h
#define sll_h

#include <string>
#include <iostream>
using namespace std;

#define first(L) L.first
#define next(P) P->next
#define info(P) P->info

typedef string infotype;
typedef struct elmlist* adr;

struct elmlist {
    infotype info;
    adr next;
};

struct List {
    adr first;
};

void createList(List &L);
adr alocate(infotype data);
void insertFirst(List &L, adr P);
void insertLast(List &L, adr P);
void insertAfter(List &L, adr Prec, adr P);
void deleteFirst(List &L, adr &P);
void deleteLast(List &L, adr &P);
void deleteAfter(List &L, adr Prec, adr &P);
void show(List L);
adr findInfo(List L, infotype x);

#endif
