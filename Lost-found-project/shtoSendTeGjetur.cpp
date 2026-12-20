
#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

// Funksioni per shtimin e sendit te gjetur
void ShtoSendTeGjetur(string sendet[][5], int &numri)
{
    if (numri < MAX)
    {
        cout << "\n===== SHTO SEND TE GJETUR =====\n";

        cout << "Emri i sendit: ";
        getline(cin, sendet[numri][0]);

        cout << "Ngjyra e sendit: ";
        getline(cin, sendet[numri][1]);

        cout << "Lokacioni ku u gjet: ";
        getline(cin, sendet[numri][2]);

        cout << "Data kur u gjet: ";
        getline(cin, sendet[numri][3]);

        cout << "Kontakti: ";
        getline(cin, sendet[numri][4]);

        numri++;

        cout << "\nSendi u shtua me sukses!\n";
    }
    else
    {
        cout << "Nuk ka vend per sende te reja!\n";
    }
}
