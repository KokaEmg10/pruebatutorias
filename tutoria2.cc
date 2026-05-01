#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Ingresa un numero: ";
    cin >> numero;

    int i;

    for (i = 1; i <= 5; i++) {
        if (numero == i) {
            cout << "El numero esta dentro del rango (1-5)" << endl;
            break;
        }
    }

    // "else" simulado
    if (i > 5) {
        cout << "El numero esta fuera del rango (1-5)" << endl;
    }

    return 0;
}