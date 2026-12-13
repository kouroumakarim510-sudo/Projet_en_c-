#include <iostream>
#include <string>
using namespace std;

// Fonction de verification
void verifierVersion(string vehicule, string versionActuelle, string nouvelleVersion) {

    cout << vehicule << " : ";

    if (versionActuelle != nouvelleVersion) {
        cout << "Mise a jour disponible !" << endl;
    } else {
        cout << "Vehicule a jour." << endl;
    }
}

int main() {

    string nouvelleVersion = "2.0";

    verifierVersion("VEHICULE 001", "1.0", nouvelleVersion);

    verifierVersion("VEHICULE 002", "2.0", nouvelleVersion);

    verifierVersion("VEHICULE 003", "1.0", nouvelleVersion);

    return 0;
}