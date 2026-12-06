#include <iostream>
#include <string>

using namespace std;

int main() {
    string dias[5] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes"};
    string materias[5] = {
        "Algoritmos y Programacion",
        "Calculo I",
        "Arquitectura del Computador",
        "Bases de Datos",
        "Ingles Tecnico"
    };

    cout << "=== HORARIO SEMANAL ===" << endl << endl;

    for (int i = 0; i < 5; i++) {
        cout << dias[i] << ": " << materias[i] << endl;
    }

    return 0;
}
