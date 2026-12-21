
#ifndef SENDET_H
#define SENDET_H

#include <iostream>
#include <string>
using namespace std;

// Numri maksimal i sendeve
const int MAX = 100;

// Numri i fushave per secilin send
const int NR_FUSHAVE = 5;

// Indekset e fushave
enum Fushat {
    EMRI,
    NGJYRA,
    LOKACIONI,
    DATA,
    KONTAKTI
};

// Deklarimi i funksioneve

void ShtoSendTeHumbur(
    string sendet[][NR_FUSHAVE],
    int& numri
);

void ShtoSendTeGjetur(
    string sendet[][NR_FUSHAVE],
    int& numri
);

void ShfaqSendet(
    string sendet[][NR_FUSHAVE],
    int numri
);

void GjejPerputhjet(
    string sendetHumbura[][NR_FUSHAVE],
    int numriHumbur,
    string sendetGjetura[][NR_FUSHAVE],
    int numriGjetur
);

#endif

