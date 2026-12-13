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

    string vehicules[3] = {
        "VEHICULE 001",
        "VEHICULE 002",
        "VEHICULE 003"
    };

    string versions[3] = {"1.0", "2.0", "1.0"};

    string nouvelleVersion = "2.0";

    for (int i = 0; i < 3; i++) {

        cout << vehicules[i] << " : ";

        bool resultat = verifierMiseAJour(versions[i], nouvelleVersion);

        if (resultat == true) {
            cout << "Mise a jour necessaire !" << endl;
        } else {
            cout << "Vehicule a jour." << endl;
        }
    }

    return 0;
}