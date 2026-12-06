#include <iostream>
#include <string>

using namespace std;

int main() {
    string parrafo;
    int contador_palabras = 0;
    bool dentro_de_palabra = false;

    cout << "Ingrese un parrafo: ";
    getline(cin, parrafo);

    for (size_t i = 0; i < parrafo.length(); i++) {
        if (parrafo[i] != ' ' && parrafo[i] != '\t') {
            if (!dentro_de_palabra) {
                contador_palabras++;
                dentro_de_palabra = true;
            }
        } else {
            dentro_de_palabra = false;
        }
    }

    cout << "Cantidad de palabras en el parrafo: " << contador_palabras << endl;

    return 0;
}
