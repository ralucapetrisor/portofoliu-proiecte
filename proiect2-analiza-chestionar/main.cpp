
#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>
using namespace std;

const int MAX_RASPUNSURI = 100;

// Citeste un numar intreg din intervalul permis
int citesteNumar(int minim, int maxim) {
    int valoare;

    while (true) {
        if (cin >> valoare && valoare >= minim && valoare <= maxim) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valoare;
        }

        cout << "Valoare invalida! Introdu un numar intre "
             << minim << " si " << maxim << ": ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Calculeaza si afiseaza rezultatele chestionarului
void afiseazaStatistici(const vector<int>& raspunsuri) {
    if (raspunsuri.empty()) {
        cout << "\nNu exista raspunsuri inregistrate.\n";
        return;
    }

    int suma = 0;
    int minim = 5;
    int maxim = 1;
    int frecventa[6] = {0};

    for (int scor : raspunsuri) {
        suma += scor;
        frecventa[scor]++;

        if (scor < minim)
            minim = scor;

        if (scor > maxim)
            maxim = scor;
    }

    double media = static_cast<double>(suma) / raspunsuri.size();

    cout << "\n=== REZULTATE CHESTIONAR ===\n";
    cout << "Numar participanti: " << raspunsuri.size() << "\n";
    cout << fixed << setprecision(2);
    cout << "Media raspunsurilor: " << media << "\n";
    cout << "Scor minim: " << minim << "\n";
    cout << "Scor maxim: " << maxim << "\n";

    cout << "\nDistributia raspunsurilor:\n";

    for (int i = 1; i <= 5; i++) {
        
cout << "Scor " << i << ": "
     << frecventa[i]
     << (frecventa[i] == 1 ? " participant\n" : " participanti\n");

    }
}

int main() {
    vector<int> raspunsuri;
    int optiune;

    cout << "=== ANALIZA UNUI CHESTIONAR ===\n";
    cout << "Tema: Concentrarea in timpul studiului\n";

    do {
        cout << "\n========== MENIU ==========\n";
        cout << "1. Adauga un raspuns\n";
        cout << "2. Afiseaza statistici\n";
        cout << "3. Afiseaza toate raspunsurile\n";
        cout << "0. Iesire\n";
        cout << "Alege o optiune: ";

        optiune = citesteNumar(0, 3);

        switch (optiune) {
            case 1: {
                if (raspunsuri.size() >= MAX_RASPUNSURI) {
                    cout << "Numarul maxim de raspunsuri a fost atins!\n";
                    break;
                }

                cout << "\nCat de usor reusesti sa te concentrezi "
                     << "atunci cand studiezi?\n";
                cout << "1 = Foarte greu\n";
                cout << "2 = Greu\n";
                cout << "3 = Moderat\n";
                cout << "4 = Usor\n";
                cout << "5 = Foarte usor\n";
                cout << "Introdu scorul (1-5): ";

                int scor = citesteNumar(1, 5);
                raspunsuri.push_back(scor);

                cout << "Raspuns adaugat cu succes!\n";
                break;
            }

            case 2:
                afiseazaStatistici(raspunsuri);
                break;

            case 3:
                if (raspunsuri.empty()) {
                    cout << "\nNu exista raspunsuri inregistrate.\n";
                } else {
                    cout << "\n=== LISTA RASPUNSURILOR ===\n";

                    for (size_t i = 0; i < raspunsuri.size(); i++) {
                        cout << "Participant " << i + 1
                             << ": scor " << raspunsuri[i] << "\n";
                    }
                }
                break;

            case 0:
                cout << "\nLa revedere!\n";
                break;
        }

    } while (optiune != 0);

    return 0;
}
