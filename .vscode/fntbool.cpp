#include <iostream>
#include <string>
using namespace std;

bool verifierMiseAJour(string versionActuelle, string nouvelleVersion) {

    if (versionActuelle != nouvelleVersion) {
        return true;
    } else {
        return false;
    }
}

int main() {

    bool resultat = verifierMiseAJour("1.0", "2.0");

    if (resultat == true) {
        cout << "Mise a jour necessaire !" << endl;
    } else {
        cout << "Vehicule a jour." << endl;
    }

    return 0;
}