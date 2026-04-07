#include <iostream>
#include <string>
using namespace std;

int main() {
    string vardai[100];
    int pazymiai[100][10];
    int pazymiusk[100];
    int mokiniusk = 0;
    int pasirinkimas;

    do {
        cout << "--- MENIU ---" << endl;
        cout << "1. Prideti mokini" << endl;
        cout << "2. Perziureti mokinio pazymius" << endl;
        cout << "3. Perziureti visus" << endl;
        cout << "4. Atnaujinti pazymi" << endl;
        cout << "5. Pasalinti mokini" << endl;
        cout << "0. Iseiti" << endl;
        cout << "Pasirinkimas: ";
        cin >> pasirinkimas;

        if (pasirinkimas == 1) {
            cout << "Vardas: ";
            cin >> vardai[mokiniusk];

            cout << "Kiek pazymiu?: ";
            cin >> pazymiusk[mokiniusk];

            for (int j = 0; j < pazymiusk[mokiniusk]; j++) {
                do {
                    cout << "Pazymys: ";
                    cin >> pazymiai[mokiniusk][j];
                    if (pazymiai[mokiniusk][j] < 1 || pazymiai[mokiniusk][j] > 10)
                        cout << "Pazymys turi buti tarp 1 ir 10" << endl;
                } while (pazymiai[mokiniusk][j] < 1 || pazymiai[mokiniusk][j] > 10);
            }

            mokiniusk++;
            cout << "Mokinys pridetas" << endl;

        } else if (pasirinkimas == 2) {
            cout << "Kuris mokinys? ";
            int nr;
            cin >> nr;
            nr--;

            if (nr < 0 || nr >= mokiniusk) {
                cout << "Neteisingas skaicius." << endl;
            } else {
                cout << vardai[nr] << " | Pazymiai: ";
                for (int j = 0; j < pazymiusk[nr]; j++) {
                    cout << pazymiai[nr][j] << " ";
                }
                cout << endl;
        }

        } else if (pasirinkimas == 3) {

            if (mokiniusk == 0) {
                cout << "Sarasas tuscias" << endl;
            } else {
                for (int i = 0; i < mokiniusk; i++) {
                    cout << vardai[i] << "\t";
                }
                cout << endl;

                for (int j = 0; j < 10; j++) {
                    for (int i = 0; i < mokiniusk; i++) {
                        if (j < pazymiusk[i]) {
                            cout << pazymiai[i][j] << "\t";
                        } else {
                            cout << "\t";
                        }
                    }
                    cout << endl;
                }
            }

        } else if (pasirinkimas == 4) {
            cout << "Kuris mokinys? ";
            int nr;
            cin >> nr;
            nr--;

            if (nr < 0 || nr >= mokiniusk) {
                cout << "Neteisingas skaicius." << endl;
            } else {
                cout << "Kuris pazymys (1-" << pazymiusk[nr] << ")? ";
                int pnr;
                cin >> pnr;
                pnr--;

                if (pnr < 0 || pnr >= pazymiusk[nr]) {
                    cout << "Neteisingas skaicius." << endl;
                } else {
                    do {
                        cout << "Naujas pazymys: ";
                        cin >> pazymiai[nr][pnr];
                        if (pazymiai[nr][pnr] < 1 || pazymiai[nr][pnr] > 10)
                            cout << "Pazymys turi buti tarp 1 ir 10" << endl;
                    } while (pazymiai[nr][pnr] < 1 || pazymiai[nr][pnr] > 10);
                    cout << "Atnaujinta" << endl;
                }
            }

        } else if (pasirinkimas == 5) {
            cout << "Kuris mokinys? ";
            int nr;
            cin >> nr;
            nr--;

            if (nr < 0 || nr >= mokiniusk) {
                cout << "Neteisingas skaicius" << endl;
            } else {
                for (int i = nr; i < mokiniusk - 1; i++) {
                    vardai[i] = vardai[i + 1];
                    pazymiusk[i] = pazymiusk[i + 1];
                    for (int j = 0; j < 10; j++) {
                        pazymiai[i][j] = pazymiai[i + 1][j];
                    }
                }
                mokiniusk--;
                cout << "Mokinys pasalintas" << endl;
            }
        }

    } while (pasirinkimas != 0);

    cout << "Viso gero" << endl;
    return 0;
}