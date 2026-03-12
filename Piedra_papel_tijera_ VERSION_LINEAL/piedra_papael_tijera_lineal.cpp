#include <iostream>
using namespace std;

int main() {

    int j1, j2;

    cout << "1 = Piedra | 2 = Papel | 3 = Tijera\n";

    cout << "Jugador 1, elija su jugada: ";
    cin >> j1;

    cout << "Jugador 2, elija su jugada: ";
    cin >> j2;

    if (j1 == j2) {
        cout << "EMPATE\n";
    }
    else if ((j1 == 1 && j2 == 3) ||
             (j1 == 2 && j2 == 1) ||
             (j1 == 3 && j2 == 2)) {

        cout << "GANO EL JUGADOR 1\n";
    }
    else {
        cout << "GANO EL JUGADOR 2\n";
    }

    return 0;
}