#include <iostream>
#include "Aufgabe.h"

using namespace std;

Aufgabe::Aufgabe(string t, int p) {
    titel = t;
    erledigt = false;
    prioritaet = p;
}

Aufgabe::Aufgabe(string t, bool e, int p) {
    titel = t;
    erledigt = e;
    prioritaet = p;
}

void Aufgabe::erledigen() {
    erledigt = true;
}

void Aufgabe::anzeigen() const {

    if (erledigt) {
        cout << "[X] ";
    }
    else {
        cout << "[ ] ";
    }

    cout << titel << " - ";

    if (prioritaet == 1) {
        cout << "Hoch";
    }
    else if (prioritaet == 2) {
        cout << "Mittel";
    }
    else {
        cout << "Niedrig";
    }

    cout << endl;
}

string Aufgabe::getTitel() const {
    return titel;
}

bool Aufgabe::getErledigt() const {
    return erledigt;
}

int Aufgabe::getPrioritaet() const {
    return prioritaet;
}