#include <iostream>
#include <string>
using namespace std;
#include "Sendet.h"

const int MAX_SENDE = 100;
enum Fushat { EMRI, NGJYRA, LOKACIONI, DATA, KONTAKTI, NR_FUSHAVE };

// Funksioni per shtimin e sendeve te humbura
void ShtoSendTeHumbur(string sendet[][NR_FUSHAVE], int& numri) {

    if (numri >= MAX_SENDE) {
        cout << "Lista eshte plot!" << endl;
        return;
    }

    cout << "Shto send te humbur:" << endl;

    cout << "Emri i sendit: ";
    getline(cin >> ws, sendet[numri][EMRI]);

    cout << "Ngjyra/Kategoria: ";
    getline(cin >> ws, sendet[numri][NGJYRA]);

    cout << "Lokacioni ku eshte humbur: ";
    getline(cin >> ws, sendet[numri][LOKACIONI]);

    cout << "Data e humbjes: ";
    getline(cin >> ws, sendet[numri][DATA]);

    cout << "Kontakti yt: ";
    getline(cin >> ws, sendet[numri][KONTAKTI]);

    numri++;

    cout << "Sendi u regjistrua me sukses!" << endl;
}