//Ferreteria Keyber Noguera C.I:30.499.790 PNF En Electrónica
#include <iostream>
using namespace std;

int main() {

    string material;
    float longitud, diametro, precio = 0;
    int cantidad;
    bool clienteCredito, horarioNocturno;

    // Datos de entrada
    cout << "Ingrese el tipo de material (PVC/Metal): ";
    cin >> material;

    cout << "Ingrese la longitud en metros: ";
    cin >> longitud;

    cout << "Ingrese el diametro en pulgadas: ";
    cin >> diametro;

    cout << "Ingrese la cantidad: ";
    cin >> cantidad;

    cout << " ¿Tiene cuenta de credito? (1=Si, 0=No): ";
    cin >> clienteCredito;

    cout << " ¿Es horario nocturno? (1=Si, 0=No): ";
    cin >> horarioNocturno;

    // Precio base segun material
    if (material == "PVC" || material == "pvc") {
        precio = 10;
    } else {
        precio = 20;
    }

    // Ajustes por longitud y diametro
    if (longitud > 3) {
        precio += 5;
    }

    if (diametro > 2) {
        precio += 3;
    }

    // Calculo total inicial
    float total = precio * cantidad;

    // Aplicar descuento (evitando doble descuento)
    if (cantidad > 10) {
        total *= 0.90; // 10% descuento
        cout << "Descuento aplicado: Compra al por mayor" << endl;
    }
    else if (clienteCredito) {
        total *= 0.95; // 5% descuento
        cout << "Descuento aplicado: Cliente con credito" << endl;
    }

    // Recargo nocturno
    if (horarioNocturno) {
        total *= 1.10; // 10% recargo
        cout << "Recargo nocturno aplicado" << endl;
    }

    // Resultado final
    cout << "Total a pagar: $" << total << endl;

    return 0;
}
