#include <iostream>
#include <string>
using namespace std;

int main() {
    string versionActuelle = "1.0";
    string nouvelleVersion = "2.0";

    cout << "=== SYSTEME FOTA ===" << endl;

    if (versionActuelle != nouvelleVersion) {
        cout << "Mise a jour disponible !" << endl;
    }
    else {
        cout << "Le vehicule est a jour." << endl;
    }

    return 0;
}