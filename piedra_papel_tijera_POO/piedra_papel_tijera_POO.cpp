#include <iostream>
using namespace std;

class Jugador {
private:
    int jugada;

public:
    int puntaje = 0;

    void setJugada(int j) {
        jugada = j;
    }

    int getJugada() {
        return jugada;
    }
};

int main() {

    Jugador j1, j2;
    int aux;

    cout << "1 = Piedra | 2 = Papel | 3 = Tijera\n";

    cout << "Jugador 1, elija su jugada: ";
    cin >> aux;
    j1.setJugada(aux);

    cout << "Jugador 2, elija su jugada: ";
    cin >> aux;
    j2.setJugada(aux);

    if (j1.getJugada() == j2.getJugada()) {
        cout << "EMPATE\n";
    }
    else if (
        (j1.getJugada() == 1 && j2.getJugada() == 3) ||
        (j1.getJugada() == 2 && j2.getJugada() == 1) ||
        (j1.getJugada() == 3 && j2.getJugada() == 2)
    ) {
        cout << "GANO EL JUGADOR 1\n";
        j1.puntaje++;
    }
    else {
        cout << "GANO EL JUGADOR 2\n";
        j2.puntaje++;
    }

    cout << "\nPuntaje J1: " << j1.puntaje << endl;
    cout << "Puntaje J2: " << j2.puntaje << endl;

    return 0;
}