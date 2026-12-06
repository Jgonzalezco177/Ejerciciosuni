#include <iostream>

using namespace std;

int main() {
	
    double capital_inicial;
    double tasa_interes;
    int anios;
    double monto_total;

    cout << "Ingrese el capital inicial: ";
    cin >> capital_inicial;

    cout << "Ingrese la tasa de interes anual (en porcentaje, ej. 5 para 5%): ";
    cin >> tasa_interes;

    cout << "Ingrese el numero de anos: ";
    cin >> anios;

    if (capital_inicial <= 0 || tasa_interes < 0 || anios <= 0) {
        cout << "Datos invalidos. El capital y los anos deben ser mayores que cero, y la tasa no puede ser negativa." << endl;
        return 1;
    }

    monto_total = capital_inicial;

    // Bucle que aplica el interes compuesto cada año
    for (int anio = 1; anio <= anios; anio++) {
        monto_total = monto_total + (monto_total * (tasa_interes / 100.0));
    }

    cout << "Monto total acumulado despues de " << anios << " anos: " << monto_total << endl;

    return 0;
}
