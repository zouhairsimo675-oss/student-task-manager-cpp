#ifndef FUNKTIONEN_H
#define FUNKTIONEN_H

#include <vector>
#include "Aufgabe.h"


using namespace std;

int leseZahl();

void speichern(const vector<Aufgabe>& aufgaben);

void laden(vector<Aufgabe>& aufgaben);

bool vergleichePrioritaet(
    const Aufgabe& a,
    const Aufgabe& b
);

#endif