#include <iostream>
using namespace std;

int pedirJugada(int jugador);
void determinarGanador(int j1, int j2);

int main() {

    int jugada1, jugada2;

    cout << "1 = Piedra | 2 = Papel | 3 = Tijera\n";

    jugada1 = pedirJugada(1);
    jugada2 = pedirJugada(2);

    determinarGanador(jugada1, jugada2);

    return 0;
}

int pedirJugada(int jugador) {
    int j;
    cout << "Jugador " << jugador << ", elija su jugada: ";
    cin >> j;
    return j;
}

void determinarGanador(int j1, int j2) {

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
}