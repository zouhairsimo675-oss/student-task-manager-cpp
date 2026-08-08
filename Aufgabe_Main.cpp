#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <string>
#include "Aufgabe.h"
#include "Funktionen.h"



using namespace std;

int main(void){

    vector<Aufgabe> aufgaben;

    laden(aufgaben);

    int auswahl;

    do
    {

        cout << "\n-----------------------------\n";
        cout << "      STUDENT TASK MANAGER\n";
        cout << "-----------------------------\n";

        cout << "1 - Aufgabe hinzufuegen\n";
        cout << "2 - Aufgaben anzeigen\n";
        cout << "3 - Aufgabe erledigen\n";
        cout << "4 - Aufgabe loeschen\n";
        cout << "5 - Nach Prioritaet sortieren\n";
        cout << "6 - Aufgabe suchen\n";
        cout << "7 - Beenden\n";

        cout << "\nAuswahl: ";

        auswahl = leseZahl();

        if (auswahl == 1)
        {

            string titel;

            cin.ignore(1000, '\n');

            cout << "Titel der Aufgabe: ";
            getline(cin, titel);

            cout << "\nPrioritaet:\n";
            cout << "1 - Hoch\n";
            cout << "2 - Mittel\n";
            cout << "3 - Niedrig\n";

            cout << "Prioritaet: ";

            int prioritaet = leseZahl();

            if (prioritaet < 1 || prioritaet > 3)
            {
                cout << "Ungueltige Prioritaet.\n";
            }
            else
            {
                aufgaben.push_back(
                    Aufgabe(titel, prioritaet));

                cout << "Aufgabe wurde hinzugefuegt.\n";
            }
        }

        else if (auswahl == 2)
        {

            if (aufgaben.empty())
            {
                cout << "Keine Aufgaben vorhanden.\n";
            }
            else
            {
                cout << "\n--- Aufgaben ---\n";

                for (int i = 0; i < aufgaben.size(); i++)
                {
                    cout << i + 1 << ". ";
                    aufgaben[i].anzeigen();
                }
            }
        }

        else if (auswahl == 3)
        {

            if (aufgaben.empty())
            {
                cout << "Keine Aufgaben vorhanden.\n";
            }
            else
            {

                for (int i = 0; i < aufgaben.size(); i++)
                {
                    cout << i + 1 << ". ";
                    aufgaben[i].anzeigen();
                }

                cout << "Welche Aufgabe ist erledigt? ";

                int nummer = leseZahl();

                if (nummer >= 1 && nummer <= aufgaben.size())
                {

                    aufgaben[nummer - 1].erledigen();

                    cout << "Aufgabe wurde als erledigt markiert.\n";
                }
                else
                {
                    cout << "Ungueltige Aufgabennummer.\n";
                }
            }
        }

        else if (auswahl == 4)
        {

            if (aufgaben.empty())
            {
                cout << "Keine Aufgaben vorhanden.\n";
            }
            else
            {

                for (int i = 0; i < aufgaben.size(); i++)
                {
                    cout << i + 1 << ". ";
                    aufgaben[i].anzeigen();
                }

                cout << "Welche Aufgabe moechtest du loeschen? ";

                int nummer = leseZahl();

                if (nummer >= 1 && nummer <= aufgaben.size())
                {

                    aufgaben.erase(
                        aufgaben.begin() + nummer - 1);

                    cout << "Aufgabe wurde geloescht.\n";
                }
                else
                {
                    cout << "Ungueltige Aufgabennummer.\n";
                }
            }
        }

        else if (auswahl == 5)
        {

            sort(
                aufgaben.begin(),
                aufgaben.end(),
                vergleichePrioritaet);

            cout << "Aufgaben wurden nach Prioritaet sortiert.\n";
        }

        else if (auswahl == 6)
        {

            string suchwort;

            cin.ignore(1000, '\n');

            cout << "Suchbegriff: ";
            getline(cin, suchwort);

            bool gefunden = false;

            for (int i = 0; i < aufgaben.size(); i++)
            {

                if (
                    aufgaben[i]
                        .getTitel()
                        .find(suchwort) != string::npos)
                {

                    cout << i + 1 << ". ";
                    aufgaben[i].anzeigen();

                    gefunden = true;
                }
            }

            if (!gefunden)
            {
                cout << "Keine passende Aufgabe gefunden.\n";
            }
        }

        else if (auswahl != 7)
        {
            cout << "Ungueltige Auswahl.\n";
        }

    } while (auswahl != 7);

    speichern(aufgaben);

    cout << "Aufgaben wurden gespeichert.\n";
    cout << "Programm beendet.\n";

    return 0;
}