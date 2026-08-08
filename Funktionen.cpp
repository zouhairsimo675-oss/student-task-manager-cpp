#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Funktionen.h"

using namespace std;


int leseZahl() {

    int zahl;

    while (!(cin >> zahl)) {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Bitte eine gueltige Zahl eingeben: ";
    }

    return zahl;
}


void speichern(const vector<Aufgabe>& aufgaben) {

    ofstream datei("aufgaben.txt");

    for (int i = 0; i < aufgaben.size(); i++) {

        datei << aufgaben[i].getErledigt()
              << ";"
              << aufgaben[i].getPrioritaet()
              << ";"
              << aufgaben[i].getTitel()
              << "\n";
    }

    datei.close();
}


void laden(vector<Aufgabe>& aufgaben) {

    ifstream datei("aufgaben.txt");

    if (!datei) {
        return;
    }

    string zeile;

    while (getline(datei, zeile)) {

        int pos1 = zeile.find(';');
        int pos2 = zeile.find(';', pos1 + 1);

        string statusText = zeile.substr(0, pos1);

        string prioritaetText =
            zeile.substr(
                pos1 + 1,
                pos2 - pos1 - 1
            );

        string titel =
            zeile.substr(pos2 + 1);

        bool erledigt =
            (statusText == "1");

        int prioritaet =
            stoi(prioritaetText);

        aufgaben.push_back(
            Aufgabe(
                titel,
                erledigt,
                prioritaet
            )
        );
    }

    datei.close();
}


bool vergleichePrioritaet(
    const Aufgabe& a,
    const Aufgabe& b
) {

    return a.getPrioritaet()
         < b.getPrioritaet();
}