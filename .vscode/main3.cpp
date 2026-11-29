#include <iostream>
#include <string>
using namespace std;

int main() {
    string vehicules[3] = {
        "VEHICULE 001",
        "VEHICULE 002",
        "VEHICULE 003"
    };

    cout << "=== FLOTTE DE VEHICULES ===" << endl;

    for (int i = 0; i < 3; i++) {
        cout << vehicules[i] << endl;
    }

    return 0;
}