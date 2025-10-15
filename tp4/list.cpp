#include "list.h"

void createList(List &L) {
    first(L) = NULL;
}

address allocate(InfoType x) {
    address P = new elmlist;
    info(P) = x;
    next(P) = NULL;
    return P;
}

void insertLast(List &L, address P) {
    if (first(L) == NULL) {
        first(L) = P;
    } else {
        address Q = first(L);
        while (next(Q) != NULL) {
            Q = next(Q);
        }
        next(Q) = P;
    }
}

void insertAfter(address Prec, address P) {
    if (Prec != NULL && P != NULL) {
        next(P) = next(Prec);
        next(Prec) = P;
    }
}

void deleteLast(List &L) {
    if (first(L) != NULL) {
        if (next(first(L)) == NULL) {
            delete first(L);
            first(L) = NULL;
        } else {
            address Q = first(L);
            while (next(next(Q)) != NULL) {
                Q = next(Q);
            }
            delete next(Q);
            next(Q) = NULL;
        }
    }
}

void deleteAfter(address Prec) {
    if (Prec != NULL && next(Prec) != NULL) {
        address P = next(Prec);
        next(Prec) = next(P);
        delete P;
    }
}

void printInfo(List L) {
    address P = first(L);
    while (P != NULL) {
        cout << info(P) << " ";
        P = next(P);
    }
    cout << endl;
}

address searchInfo(List L, InfoType x) {
    address P = first(L);
    while (P != NULL) {
        if (info(P) == x) {
            return P;
        }
        P = next(P);
    }
    return NULL;
}
