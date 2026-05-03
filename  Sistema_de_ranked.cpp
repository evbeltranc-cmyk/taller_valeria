#include <iostream>
#include <string>
using namespace std;

class JugadorRanked {
private:
    string nickname;
    int elo;
    char historial[10];  // Guarda 'V' o 'D'
    int partidas;        // Cuántas partidas hay

public:
    // Constructor
    JugadorRanked(string nick) {
        nickname = nick;
        elo = 1000;
        partidas = 0;
    }

    // Registrar victoria
    void victoria(int& victoriasTotales) {
        if (partidas < 10) {

            // TODO 1 Sumar 25 a elo
            elo = elo + 25;

            // TODO 2 Guardar 'V'
            historial[partidas] = 'V';

            // TODO 3 Incrementar partidas
            partidas++;

            // TODO 4 Incrementar victoriasTotales
            victoriasTotales++;

            cout << "Victoria! +25 ELO. Total: " << elo << endl;

        } else {
            cout << "Historial lleno!" << endl;
        }
    }

    // Registrar derrota
    void derrota() {
        if (partidas < 10) {

            // TODO 5 Restar 20
            elo = elo - 20;

            // TODO 6 Si elo < 0 → poner 0
            if (elo < 0) {
                elo = 0;
            }

            // TODO 7 Guardar 'D'
            historial[partidas] = 'D';

            // TODO 8 Incrementar partidas
            partidas++;

            cout << "Derrota. -20 ELO. Total: " << elo << endl;

        } else {
            cout << "Historial lleno!" << endl;
        }
    }

    // Mostrar perfil
    void mostrar() {
        cout << "=== PERFIL ===" << endl;

        // TODO 9 imprimir nickname
        cout << "Nickname: " << nickname << endl;

        // TODO 10 imprimir elo
        cout << "ELO: " << elo << endl;

        cout << "Historial: ";
        for (int i = 0; i < partidas; i++) {
            cout << "[" << historial[i] << "]";
        }
        cout << endl;
    }

    // Retornar puntero al elo
    int* getEloPtr() {
        // TODO 11
        return &elo;
    }
};

// Función externa
void aplicarDecay(int* ptrElo, int cantidad) {

    // TODO 12 restar usando puntero
    *ptrElo = *ptrElo - cantidad;

    if (*ptrElo < 0) {
        *ptrElo = 0;
    }

    cout << "Decay aplicado: -" << cantidad << " ELO" << endl;
}

int main() {

    int victoriasTotales = 0;

    string nombre;
    cout << "Ingresa tu nickname: ";
    cin >> nombre;

    JugadorRanked jugador(nombre);

    int opcion;

    while (true) {
        cout << "\n=== RANKED SIMULATOR ===" << endl;
        cout << "1. Registrar Victoria" << endl;
        cout << "2. Registrar Derrota" << endl;
        cout << "3. Ver Perfil" << endl;
        cout << "4. Aplicar Decay (-50 ELO)" << endl;
        cout << "5. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            jugador.victoria(victoriasTotales);

        } else if (opcion == 2) {
            jugador.derrota();

        } else if (opcion == 3) {
            jugador.mostrar();
            cout << "Victorias totales: " << victoriasTotales << endl;

        } else if (opcion == 4) {
            aplicarDecay(jugador.getEloPtr(), 50);

        } else if (opcion == 5) {
            break;
        }
    }

    cout << "Gracias por jugar!" << endl;
    return 0;
}