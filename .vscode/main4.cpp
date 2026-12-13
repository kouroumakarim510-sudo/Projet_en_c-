#include <iostream>
#include <string>
using namespace std;

int main() {

    string vehicules[3] = {
        "VEHICULE 001",
        "VEHICULE 002",
        "VEHICULE 003"
    };

    string versions[3] = {
        "1.0",
        "2.0",
        "1.0"
    };

    string nouvelleVersion = "2.0";

    for (int i = 0; i < 3; i++) {

        cout << vehicules[i] << endl;

        if (versions[i] != nouvelleVersion) {
            cout << "Mise a jour necessaire !" << endl;
        }
        else {
            cout << "Vehicule deja a jour." << endl;
        }

        cout << "------------------" << endl;
    }

    return 0;
}