#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Sendi {
    int id;
    string tipi;
    string emri;
    string kategoria;
    string pershkrimi;
    string vendndodhja;
    string data;
    string kontakti;
};

void shtoSendTeHumbur(vector<Sendi>& sendet) {
    Sendi s;
    s.id = sendet.size() + 1;
    s.tipi = "humbur";

    cout << "Emri i sendit: ";
    cin >> s.emri;
    cout << "Kategoria/Ngjyra: ";
    cin >> s.kategoria;
    cout << "Pershkrimi: ";
    cin >> s.pershkrimi;
    cout << "Ku e ke humbur? ";
    cin >> s.vendndodhja;
    cout << "Data e humbjes: ";
    cin >> s.data;
    cout << "Kontakti yt: ";
    cin >> s.kontakti;
}
sendet.push_back(s);
    cout << "Sendi u regjistrua! (ID: " << s.id << ")\n";
}

void shfaqSendet(const vector<Sendi>& sendet) {
    if (sendet.empty()) {
        cout << "Nuk ka sende te regjistruara.\n";
        return;
    }
    for (const Sendi& s : sendet) {
        cout << "ID: " << s.id << endl
     << "Tipi: " << s.tipi << endl
     << "Emri: " << s.emri << endl
     << "Kategoria: " << s.kategoria << endl
     << "Pershkrimi: " << s.pershkrimi << endl
     << "Vendndodhja: " << s.vendndodhja << endl
     << "Data: " << s.data << endl
     << "Kontakti: " << s.kontakti << endl << endl;
    }
}

int main(){
     vector<Sendi> sendet;
    int zgjedhja;
    do {
        cout << "\n1. Shto send te humbur\n2. Shfaq sendet\n0. Dil\n> ";
        cin >> zgjedhja;
        if (zgjedhja == 1) shtoSendTeHumbur(sendet);
        else if (zgjedhja == 2) shfaqSendet(sendet);
    } while (zgjedhja != 0);

    return 0;}