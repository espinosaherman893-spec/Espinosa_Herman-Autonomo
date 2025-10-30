/*Crea un programa que permita simular diferentes métodos de pago en un 
sistema de compras. El menú debe ofrecer las siguientes opciones: 
1 
• Pagar con tarjeta de crédito. 
• Pagar con tarjeta de débito. 
• Pagar en efectivo. 
• Salir. 
Según la opción seleccionada, el programa debe pedir al usuario el 
monto total de la compra y realizar el cálculo del pago: 
• Para tarjeta de crédito: Se aplica una comisión del 5%. 
• Para tarjeta de débito: No se aplica comisión. 
• Para pago en efectivo: Se aplica un descuento del 2%. 
El ciclo debe continuar hasta que el usuario decida salir. 
Consideraciones: 
• Al final de cada operación, el programa debe mostrar el monto 
total después de aplicar el descuento o la comisión, según 
corresponda. 
• Al elegir salir, el programa debe finalizar la ejecución. */


#include <iostream>  
using namespace std; 

int main() {
    int opcion;  

    // Estructura repetitiva que muestra el menú hasta que el usuario elija salir
    do {
        cout << "Menu de pagos:" << endl;
        cout << "1. Pagar con tarjeta de credito" << endl;
        cout << "2. Pagar con tarjeta de debito" << endl;
        cout << "3. Pagar en efectivo" << endl;
        cout << "4. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;  
        
        // Opción 1: pago con tarjeta de crédito (tiene comisión del 5%)
        if (opcion == 1) {
            double monto; 
            cout << "Ingresa el monto total de la compra: ";
            cin >> monto;  
            double total = monto + (monto * 0.05);  
            cout << "El monto total con comision es: " << total << endl;
        
        // Opción 2: pago con tarjeta de débito (sin comisión)
        } else if (opcion == 2) {
            double monto;
            cout << "Ingresa el monto total de la compra: ";
            cin >> monto;
            double total = monto;  // No hay comisión
            cout << "El monto total sin comision es: " << total << endl;
        
        // Opción 3: pago en efectivo (descuento del 2%)
        } else if (opcion == 3) {
            double monto;
            cout << "Ingresa el monto total de la compra: ";
            cin >> monto;
            double total = monto - (monto * 0.02);  
            cout << "El monto total con descuento es: " << total << endl;
        
        // Opción 4: salir del programa
        } else if (opcion == 4) {
            cout << "Saliendo..." << endl;
        
        } else {
            cout << "Opcion no valida, intenta de nuevo." << endl;
        }

    } while (opcion != 4);  
    
    return 0; 
}
