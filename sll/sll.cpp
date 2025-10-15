#include "sll.h"

using namespace std;

void createList(List& L) {
    first(L) = NULL;
}

adr allocate(infotype data) {
    adr P = new elmlist;
    if (P != NULL) {
        info(P) = data;
        next(P) = NULL;
    }
    return P;
}

void insertFirst(List& L, adr P) {
    if (P != NULL) {
        next(P) = first(L);
        first(L) = P;
    }
}

void insertLast(List& L, adr P) {
    if (P != NULL) {
        if (first(L) == NULL) {
            first(L) = P;
        } else {
            adr last = first(L);
            while (next(last) != NULL) {
                last = next(last);
            }
            next(last) = P;
        }
    }
}

void insertAfter(List& L, adr Prec, adr P) {
    if (Prec != NULL && P != NULL && next(Prec) != NULL) {
        next(P) = next(Prec);
        next(Prec) = P;
    }
}

void deleteFirst(List& L, adr& P) {
    if (first(L) != NULL) {
        P = first(L);
        first(L) = next(P);
        next(P) = NULL;
    }
}

void deleteLast(List& L, adr& P) {
    if (first(L) != NULL) {
        if (next(first(L)) == NULL) {
            P = first(L);
            first(L) = NULL;
        } else {
            adr last = first(L);
            while (next(next(last)) != NULL) {
                last = next(last);
            }
            P = next(last);
            next(last) = NULL;
        }
    }
}

void deleteAfter(List& L, adr Prec, adr& P) {
    if (Prec != NULL && next(Prec) != NULL) {
        P = next(Prec);
        next(Prec) = next(P);
        next(P) = NULL;
    }
}

void show(List L) {
    if (first(L) == NULL) {
        cout << "Product list is empty" << endl;
    } else {
        adr P = first(L);
        while (P != NULL) {
            cout << info(P);
            if (next(P) != NULL) cout << ", ";
            P = next(P);
        }
        cout << endl;
    }
}

adr findInfo(List L, infotype x) {
    adr P = first(L);
    while (P != NULL && info(P) != x) {
        P = next(P);
    }
    return P;
}
