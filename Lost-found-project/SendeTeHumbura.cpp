#include "Sendet.h"

// Funksioni per shtimin e sendeve te humbura
void ShtoSendTeHumbur(string sendet[][NR_FUSHAVE], int& numri) {

    cout << "\n===== SHTO SEND TE HUMBUR =====" << endl;

    cout << "Emri i sendit: ";
    getline(cin >> ws, sendet[numri][EMRI]);

    cout << "Ngjyra/Kategoria: ";
    getline(cin, sendet[numri][NGJYRA]);

    cout << "Lokacioni ku eshte humbur: ";
    getline(cin, sendet[numri][LOKACIONI]);

    cout << "Data e humbjes: ";
    getline(cin, sendet[numri][DATA]);

    cout << "Kontakti yt: ";
    getline(cin, sendet[numri][KONTAKTI]);

    numri++;

    cout << "\nSendi u regjistrua me sukses!" << endl;
}