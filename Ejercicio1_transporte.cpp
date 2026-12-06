#include <iostream>

using namespace std;

int main() {
    double costo_pasaje;
    double costo_diario;
    double gasto_total = 0.0;
    int dias = 30;

    cout << "Ingrese el costo de un pasaje: ";
    cin >> costo_pasaje;

    // Si el usuario ingresa un monto negativo o cero, evitamos calculos invalidos
    if (costo_pasaje <= 0) {
        cout << "El costo del pasaje debe ser mayor que cero." << endl;
        return 1;
    }

    // Ida y vuelta = 2 viajes por dia
    costo_diario = costo_pasaje * 2;

    // Bucle que repite la suma durante 30 dias
    for (int dia = 1; dia <= dias; dia++) {
        gasto_total += costo_diario; // Equivale a: gasto_total = gasto_total + costo_diario;
    }

    cout << "Gasto diario (ida y vuelta): " << costo_diario << endl;
    cout << "Gasto total en " << dias << " dias: " << gasto_total << endl;

    return 0;
}
