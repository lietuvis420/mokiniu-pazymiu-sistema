#include <iostream>
#include <string>

using namespace std;

const int MAX_MOKINIAI = 100;
const int MAX_PAZYMIAI = 10;

string vardai[MAX_MOKINIAI];
int pazymiai[MAX_MOKINIAI][MAX_PAZYMIAI];
int pazymiuKiekis[MAX_MOKINIAI];

int mokiniuKiekis = 0;

// ================== FUNKCIJOS ==================

void ivestiDuomenis() {
    if (mokiniuKiekis >= MAX_MOKINIAI) {
        cout << "Pasiektas maksimalus mokiniu skaicius.\n";
        return;
    }

    cout << "Iveskite mokinio varda: ";
    cin >> vardai[mokiniuKiekis];

    cout << "Kiek pazymiu (max 10): ";
    cin >> pazymiuKiekis[mokiniuKiekis];

    if (pazymiuKiekis[mokiniuKiekis] > MAX_PAZYMIAI) {
        pazymiuKiekis[mokiniuKiekis] = MAX_PAZYMIAI;
    }

    for (int i = 0; i < pazymiuKiekis[mokiniuKiekis]; i++) {
        cout << "Iveskite " << i + 1 << " pazymi: ";
        cin >> pazymiai[mokiniuKiekis][i];
    }

    mokiniuKiekis++;
}

void rodytiVisus() {
    for (int i = 0; i < mokiniuKiekis; i++) {
        cout << vardai[i] << ": ";
        for (int j = 0; j < pazymiuKiekis[i]; j++) {
            cout << pazymiai[i][j] << " ";
        }
        cout << endl;
    }
}

void rodytiVieno() {
    string vardas;
    cout << "Iveskite mokinio varda: ";
    cin >> vardas;

    for (int i = 0; i < mokiniuKiekis; i++) {
        if (vardai[i] == vardas) {
            cout << vardai[i] << ": ";
            for (int j = 0; j < pazymiuKiekis[i]; j++) {
                cout << pazymiai[i][j] << " ";
            }
            cout << endl;
            return;
        }
    }

    cout << "Mokinys nerastas.\n";
}

void atnaujintiPazymi() {
    string vardas;
    int indeksas, naujas;

    cout << "Iveskite mokinio varda: ";
    cin >> vardas;

    for (int i = 0; i < mokiniuKiekis; i++) {
        if (vardai[i] == vardas) {

            cout << "Pasirinkite pazymio indeksa (1-" << pazymiuKiekis[i] << "): ";
            cin >> indeksas;

            if (indeksas < 1 || indeksas > pazymiuKiekis[i]) {
                cout << "Neteisingas indeksas.\n";
                return;
            }

            cout << "Iveskite nauja pazymi: ";
            cin >> naujas;

            pazymiai[i][indeksas - 1] = naujas;

            cout << "Pazymys atnaujintas.\n";
            return;
        }
    }

    cout << "Mokinys nerastas.\n";
}

void istrintiMokini() {
    string vardas;
    cout << "Iveskite mokinio varda: ";
    cin >> vardas;

    for (int i = 0; i < mokiniuKiekis; i++) {
        if (vardai[i] == vardas) {

            for (int j = i; j < mokiniuKiekis - 1; j++) {
                vardai[j] = vardai[j + 1];
                pazymiuKiekis[j] = pazymiuKiekis[j + 1];

                for (int k = 0; k < MAX_PAZYMIAI; k++) {
                    pazymiai[j][k] = pazymiai[j + 1][k];
                }
            }

            mokiniuKiekis--;
            cout << "Mokinys istrintas.\n";
            return;
        }
    }

    cout << "Mokinys nerastas.\n";
}

// ================== MENIU ==================

void meniu() {
    cout << "\n===== MENIU =====\n";
    cout << "1. Prideti mokini\n";
    cout << "2. Rodyti visus\n";
    cout << "3. Rodyti viena mokini\n";
    cout << "4. Atnaujinti pazymi\n";
    cout << "5. Istrinti mokini\n";
    cout << "0. Iseiti\n";
}

// ================== MAIN ==================

int main() {
    int pasirinkimas;

    do {
        meniu();
        cout << "Pasirinkimas: ";
        cin >> pasirinkimas;

        switch (pasirinkimas) {
            case 1: ivestiDuomenis(); break;
            case 2: rodytiVisus(); break;
            case 3: rodytiVieno(); break;
            case 4: atnaujintiPazymi(); break;
            case 5: istrintiMokini(); break;
            case 0: cout << "Viso!\n"; break;
            default: cout << "Neteisingas pasirinkimas.\n";
        }

    } while (pasirinkimas != 0);

    return 0;
}