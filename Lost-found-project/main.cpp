#include <iostream>
using namespace std;

// Deklarimi i funksioneve
// Këtu duhet t'i vendosim parametrat e saktë.

int main() {
    int zgjedhja;

    do {
        cout << "\n===== LOST AND FOUND =====\n";
        cout << "1. Shto send te humbur\n";
        cout << "2. Shto send te gjetur\n";
        cout << "3. Shfaq sendet\n";
        cout << "4. Gjej perputhjet\n";
        cout << "0. Dil\n";

        cout << "Zgjedhja: ";
        cin >> zgjedhja;

        switch (zgjedhja) {
            case 1:
                // Thirre funksionin per sendet e humbura
                break;

            case 2:
                // Thirre funksionin per sendet e gjetura
                break;

            case 3:
                // Thirre funksionin per shfaqjen
                break;

            case 4:
                // Thirre funksionin per perputhjet
                break;

            case 0:
                cout << "Programi u mbyll!\n";
                break;

            default:
                cout << "Zgjedhje e gabuar!\n";
        }

    } while (zgjedhja != 0);

    return 0;
}