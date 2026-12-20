

#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

string emriSendit[MAX];
string kategoria[MAX];
string lokacioni[MAX];

int numriSendeve = 0;

// Funksioni per shtimin e sendit te gjetur
void shtoSendTeGjetur()
{
    if (numriSendeve < MAX)
    {
        cout << "\n===== SHTO SEND TE GJETUR =====\n";

        cout << "Shkruaj emrin e sendit: ";
        getline(cin, emriSendit[numriSendeve]);

        cout << "Shkruaj kategorine e sendit: ";
        getline(cin, kategoria[numriSendeve]);

        cout << "Shkruaj lokacionin ku eshte gjetur: ";
        getline(cin, lokacioni[numriSendeve]);

        numriSendeve++;

        cout << "\nSendi u shtua me sukses!\n";
    }
    else
    {
        cout << "\nNuk ka vend per sende te reja!\n";
    }
}

int main()
{
    int zgjedhja;

    do
    {
        cout << "\n===== LOST AND FOUND =====\n";
        cout << "1. Shto send te gjetur\n";
        cout << "0. Dil nga programi\n";

        cout << "Zgjedhni opsionin: ";
        cin >> zgjedhja;
        cin.ignore();

        switch (zgjedhja)
        {
            case 1:
                shtoSendTeGjetur();
                break;

            case 0:
                cout << "\nProgrami u mbyll!\n";
                break;

            default:
                cout << "\nZgjedhje e gabuar!\n";
        }

    } while (zgjedhja != 0);

    return 0;
}
