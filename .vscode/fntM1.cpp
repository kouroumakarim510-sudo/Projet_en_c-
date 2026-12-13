#include <iostream>
#include <string>
using namespace std;

void afficherVehicule(string nom) {
    cout << "Vehicule : " << nom << endl;
}

int main() {
    afficherVehicule("VEHICULE 001");
    afficherVehicule("VEHICULE 002");
    afficherVehicule("VEHICULE 003");

    return 0;
}