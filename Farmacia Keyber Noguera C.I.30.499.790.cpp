//Farmacia Keyber Noguera C.I:30.499.790 PNF En Electrónica
#include <iostream>
using namespace std;

int main() {

    // Variables tipo booleano (true o false) para cada validacion
    bool tieneReceta, recetaValida, hayInventario, farmaceuticoPresente, selloLegible;
    int edad; // edad del paciente

    // Entrada de datos
    
     // Primera validacion (la más importante)
    cout << " ¿Tiene receta? (1=Si, 0=No): ";
    cin >> tieneReceta;

 // Si no tiene receta, se detiene todo el programa
    if (!tieneReceta) {
        cout << "Error: No tiene receta." << endl;
        cout << "Venta rechazada." << endl;
        return 0; // FINALIZA el programa aquí
    }
    
     // Solo si tiene receta, se pide lo demás
    cout << " ¿La receta aún está vigente? (1=Si, 0=No): ";
    cin >> recetaValida;

    cout << " ¿Hay inventario disponible? (1=Si, 0=No): ";
    cin >> hayInventario;

    cout << " Edad del paciente: ";
    cin >> edad;

    cout << " ¿El farmaceutico está presente? (1=Si, 0=No): ";
    cin >> farmaceuticoPresente;

    cout << " ¿El sello es legible? (1=Si, 0=No): ";
    cin >> selloLegible;

    // Variable que indica si TODAS las condiciones se cumplen
    bool valido = true;

    // Cada if valida una condicion especifica
    // Si alguna falla, muestra el error y cambia 'valido' a false

    if (!tieneReceta) { // Si NO tiene receta
        cout << "+Error: No tiene receta." << endl;
        valido = false;
    }

    if (!recetaValida) { // Si la receta esta vencida
        cout << "Error: La receta esta vencida." << endl;
        valido = false;
    }

    if (!hayInventario) { // Si no hay medicamento disponible
        cout << "Error: No hay medicamento disponible." << endl;
        valido = false;
    }

    if (edad <= 12) { // Si el paciente es menor o igual a 12 años
        cout << "Error: El paciente debe ser mayor de 12 años." << endl;
        valido = false;
    }

    if (!farmaceuticoPresente) { // Si no hay farmaceutico
        cout << "Error: No hay farmaceutico presente." << endl;
        valido = false;
    }

    if (!selloLegible) { // Si el sello no se puede leer
        cout << "Error: El sello de la clinica no es legible." << endl;
        valido = false;
    }

    // Decision final
    // Si 'valido' sigue siendo true, todo esta correcto
    if (valido) {
        cout << "Venta aprobada." << endl;
    } else {
        cout << "Venta rechazada." << endl;
    }

    return 0;
}
