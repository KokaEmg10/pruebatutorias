#include <iostream>
using namespace std;

int main() {
    int color;
    int base, altura;

    cout << "Ingresa una letra dependiendo del color: ";
    cin >> color;

    switch (color) {
        case 1:
            cout << "Ingresa el lado 1" << endl;
            cin >> base;
            cin >> altura;
            cout << "Tu area es: " << base * altura;
            
            break;
        case 2:
            cout << "Martes" << endl;
            break;
        case 3:
            cout << "Miercoles" << endl;
            break;
        case 4:
            cout << "Elegiste el cuatro" << endl;
            break;
        case 5:
            cout << "Elegiste el cinco" << endl;
            break;
        default:
            cout << "Numero fuera de rango" << endl;
    }
    cout << "\nFin del programa.";

    return 0;
}