#include "Sendet.h"
#include <iostream>
#include <string>
using namespace std;
// Funksioni per shfaqjen e sendeve te regjistruara
void ShfaqSendet(string sendet[][NR_FUSHAVE], int numri) {

    if (numri == 0) {
        cout << "Nuk ka sende te regjistruara!" << endl;
        return;
    }

    for (int i = 0; i < numri; i++) {
        cout << "\nSendi " << i + 1 << endl;
        cout << "Emri: " << sendet[i][EMRI] << endl;
        cout << "Ngjyra: " << sendet[i][NGJYRA] << endl;
        cout << "Lokacioni: " << sendet[i][LOKACIONI] << endl;
        cout << "Data: " << sendet[i][DATA] << endl;
        cout << "Kontakti: " << sendet[i][KONTAKTI] << endl;
        cout << "--------------------" << endl;
    }
}