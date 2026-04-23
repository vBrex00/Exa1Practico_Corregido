#include <iostream>
#include <vector>
#include <string>
using namespace std;

const int capacidad = 3;

int ingresar_valores(vector<string>& elementos) {
    int x = 0;
    int cima = 0;
    while (x < capacidad) {
        string entrada;
        cin >> entrada;

        if (cima < capacidad - 1) {
            cima++;
            elementos[cima] = entrada;
        }
        else {
            cout << "Pila llena" << endl;
            break;
        }
    }
    return cima;
}

void valores(vector<string>& elementos, int cima) {
    string a = "";
    if (cima >= 0) {
        cout << "Los elementos en la pila son:" << endl;
        while (cima >= 0) {
            a = elementos[cima];
            cout << a << endl;
            cima--;
        }
    }
}

int main() {
    vector<string> elementos(capacidad);
    cout << "Nombre: Emilio Balcazar" << endl;
    cout << "Estructura de datos." << endl;
    cout << "Ingrese los elementos de la pila (3 max)" << endl;

    int cima = ingresar_valores(elementos);
    cout << "Valor final de la cima: " << cima << endl;
    valores(elementos, cima);

    return 0;
}