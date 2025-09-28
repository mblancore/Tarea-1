#include <iostream>
using namespace std;

int main() {
    string nombre, cedula;
    double precio, total, descuento, totalFinal;
    int cantidad;

    cout << "Ingrese el nombre del cliente: ";
    getline(cin, nombre);

    cout << "Ingrese la cedula del cliente: ";
    getline(cin, cedula);

    cout << "Ingrese el precio del producto: ";
    cin >> precio;

    cout << "Ingrese la cantidad de productos: ";
    cin >> cantidad;

    total = precio * cantidad;

    if (cantidad <= 3) {
        descuento = total * 0.20;
    } 
    else if (cantidad >= 4 && cantidad <= 10) {
        descuento = total * 0.50;
    } 
    else {
        descuento = total * 0.55;
    }

    totalFinal = total - descuento;

    cout << "\n--- Factura ---\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Cedula: " << cedula << endl;
    cout << "Precio unidad: $" << precio << endl;
    cout << "Cantidad: " << cantidad << endl;
    cout << "Total antes de descuento: $" << total << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total a pagar: $" << totalFinal << endl;

    return 0;
}
