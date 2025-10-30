/*Crea un programa que simule una calculadora avanzada, con las siguientes 
características: 
El programa debe mostrar un menú con las siguientes opciones: 
1. Sumar 
2. Restar 
3. Multiplicar 
4. Dividir 
5. Potencia (A^B) 
6. Raíz cuadrada (√A) 
7. Salir 
• Dependiendo de la opción seleccionada, el programa debe realizar 
la operación correspondiente. Para las opciones de potencia y raíz 
cuadrada, el programa debe validar que el número A sea positivo. 
• Si el usuario selecciona una opción inválida, debe mostrarse un 
mensaje de error y el menú debe repetirse. 
• El programa debe seguir pidiendo operaciones hasta que el usuario 
elija Salir.  
• Si el usuario intenta dividir por cero, debe mostrarse un mensaje de 
error y volver a pedir los números. 
• En cada operación, se debe mostrar el resultado y preguntar si desea 
hacer otra operación o salir. Si elige continuar, debe repetirse el 
proceso*/

#include <iostream> 
#include <cmath>   

using namespace std;

int main() {
    int opcion;  
    double a, b, resultado;
    char continuar; 

    do {
        // Mostrar el menú de opciones
        cout << "Calculadora Avanzada" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Dividir" << endl;
        cout << "5. Potencia (A^B)" << endl;
        cout << "6. Raíz cuadrada (√A)" << endl;
        cout << "7. Salir" << endl;
        cout << "Seleccione una opción: ";
        cin >> opcion;

        // Procesar la opción seleccionada
        switch (opcion) {
            case 1:  
                cout << "Ingrese el primer número: ";
                cin >> a;
                cout << "Ingrese el segundo número: ";
                cin >> b;
                resultado = a + b;
                cout << "Resultado: " << resultado << endl;
                break;

            case 2:  
                cout << "Ingrese el primer número: ";
                cin >> a;
                cout << "Ingrese el segundo número: ";
                cin >> b;
                resultado = a - b;
                cout << "Resultado: " << resultado << endl;
                break;

            case 3: 
                cout << "Ingrese el primer número: ";
                cin >> a;
                cout << "Ingrese el segundo número: ";
                cin >> b;
                resultado = a * b;
                cout << "Resultado: " << resultado << endl;
                break;

            case 4:  
                do {
                    cout << "Ingrese el primer número: ";
                    cin >> a;
                    cout << "Ingrese el segundo número: ";
                    cin >> b;
                    if (b == 0) {
                        cout << "Error: No se puede dividir por cero. Intente de nuevo." << endl;
                    }
                } while (b == 0);
                resultado = a / b;
                cout << "Resultado: " << resultado << endl;
                break;

            case 5:  
                do {
                    cout << "Ingrese la base (A): ";
                    cin >> a;
                    cout << "Ingrese el exponente (B): ";
                    cin >> b;
                    if (a < 0) {
                        cout << "Error: La base debe ser positiva. Intente de nuevo." << endl;
                    }
                } while (a < 0);
                resultado = pow(a, b);
                cout << "Resultado: " << resultado << endl;
                break;

            case 6: 
                do {
                    cout << "Ingrese el número (A): ";
                    cin >> a;
                    if (a < 0) {
                        cout << "Error: El número debe ser positivo. Intente de nuevo." << endl;
                    }
                } while (a < 0);
                resultado = sqrt(a);
                cout << "Resultado: " << resultado << endl;
                break;

            case 7: 
                cout << "¡Hasta luego!" << endl;
                break;

            default:  
                cout << "Opción inválida. Por favor, seleccione una opción del 1 al 7." << endl;
                break;
        }

        // Si no es salir, preguntar si desea hacer otra operación
        if (opcion != 7) {
            cout << "¿Desea hacer otra operación? (s/n): ";
            cin >> continuar;
            if (continuar != 's' && continuar != 'S') {
                opcion = 7;  // Cambiar a salir para terminar el bucle
            }
        }

    } while (opcion != 7);

    return 0;
}
