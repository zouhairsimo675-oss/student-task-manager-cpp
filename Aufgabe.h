#ifndef AUFGABE_H
#define AUFGABE_H

#include <string>
using namespace std;

class Aufgabe {
private:
    string titel;
    bool erledigt;
    int prioritaet;

public:
    Aufgabe(string t, int p);
    Aufgabe(string t, bool e, int p);

    void erledigen();
    void anzeigen() const;

    string getTitel() const;
    bool getErledigt() const;
    int getPrioritaet() const;
};

#endif