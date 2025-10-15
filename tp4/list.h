#ifndef LIST_H
#define LIST_H

#include <iostream>
using namespace std;

#define first(L) L.first
#define next(P) P->next
#define info(P) P->info

typedef int InfoType;
typedef struct elmlist* address;

struct elmlist {
    InfoType info;
    address next;
};

struct List {
    address first;
};

void createList(List &L);
address allocate(InfoType x);
void insertLast(List &L, address P);
void insertAfter(address Prec, address P);
void deleteLast(List &L);
void deleteAfter(address Prec);
void printInfo(List L);
address searchInfo(List L, InfoType x);

#endif
