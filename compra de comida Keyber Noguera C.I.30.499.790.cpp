//Compra de comida Keyber Noguera C.I:30.499.790 PNF En Electrónica
#include <iostream>
using namespace std;

int main() {

    float monto; // Guarda el monto de la compra

    // Variables booleanas (true o false) para las condiciones
    bool paraLlevar, esVIP, hayStock, restauranteAbierto, pagoTarjeta;

    // Entrada de datos
    cout << "Ingrese el monto de la compra: ";
    cin >> monto;

    cout << "¿Es para llevar? (1=Si, 0=No): ";
    cin >> paraLlevar;

    cout << "¿Es cliente VIP? (1=Si, 0=No): ";
    cin >> esVIP;

    cout << "¿Hay stock? (1=Si, 0=No): ";
    cin >> hayStock;

    cout << "¿El restaurante esta abierto? (1=Si, 0=No): ";
    cin >> restauranteAbierto;

    cout << "¿El pago es con tarjeta? (1=Si, 0=No): ";
    cin >> pagoTarjeta;

    // Condicion compuesta con &&
    // TODAS las condiciones deben cumplirse al mismo tiempo
    if (monto > 50 && paraLlevar && esVIP && hayStock && restauranteAbierto && pagoTarjeta) {
        cout << "Aplica descuento" << endl;
    } 
    else {
        cout << "No aplica descuento" << endl;
    }

    return 0;
}
