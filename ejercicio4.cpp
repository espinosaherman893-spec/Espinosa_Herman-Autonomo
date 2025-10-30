/*Implementa un programa de control de acceso que simule un sistema de 
seguridad en un edificio. El programa debe: 
• Solicitar al usuario que ingrese su nombre de usuario y contraseña. Usa un 
ciclo repetitivo para mantener el sistema pidiendo los datos hasta que el 
usuario haya ingresado correctamente las credenciales. 
• Si las credenciales son incorrectas (usuario o contraseña incorrectos), el 
programa debe: 
Mostrar un mensaje de error y permitir 3 intentos. 
Si el usuario supera los 3 intentos sin éxito, mostrar el mensaje "Acceso    
bloqueado" y finalizar el programa. 
• Si el usuario ingresa correctamente las credenciales, el sistema debe: 
Mostrar el mensaje de bienvenida y permitir que el usuario ingrese a un 
menú de opciones: 
1. Consultar saldo 
2. Cambiar contraseña 
3. Salir 
En caso de seleccionar la opción 2 (Cambiar contraseña): 
• Solicitar una nueva contraseña y confirmarla (el programa debe 
asegurarse de que la contraseña confirmada coincida con la nueva). 
• Si las contraseñas coinciden, cambiar la contraseña y mostrar un mensaje 
de éxito. Si no coinciden, mostrar un mensaje de error y permitir reintentar 
la confirmación. 
• Al seleccionar 3 (Salir), el programa debe terminar. */


#include <iostream>
#include <string>

using namespace std;

int main() {
    string usuario_correcto = "admin";
    string contrasena_correcta = "1234";
    int saldo = 1000;
    string usuario_ingresado;
    string contrasena_ingresada;
    int intentos = 0;
    bool acceso = false;

    // Ciclo para login
    while (intentos < 3 && !acceso) {
        cout << "Ingrese su nombre de usuario: ";
        cin >> usuario_ingresado;
        cout << "Ingrese su contrasena: ";
        cin >> contrasena_ingresada;

        if (usuario_ingresado == usuario_correcto && contrasena_ingresada == contrasena_correcta) {
            acceso = true;
            cout << "Bienvenido al sistema de seguridad!" << endl;
        } else {
            intentos++;
            cout << "Credenciales incorrectas. Intentos restantes: " << 3 - intentos << endl;
        }
    }

    if (!acceso) {
        cout << "Acceso bloqueado" << endl;
        return 0;
    }

    // Menu de opciones
    int opcion;
    do {
        cout << "Menu de opciones:" << endl;
        cout << "1. Consultar saldo" << endl;
        cout << "2. Cambiar contrasena" << endl;
        cout << "3. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            cout << "Su saldo es: " << saldo << endl;
        } else if (opcion == 2) {
            string nueva_contrasena;
            string confirmar_contrasena;
            bool cambiada = false;
            while (!cambiada) {
                cout << "Ingrese la nueva contrasena: ";
                cin >> nueva_contrasena;
                cout << "Confirme la nueva contrasena: ";
                cin >> confirmar_contrasena;
                if (nueva_contrasena == confirmar_contrasena) {
                    contrasena_correcta = nueva_contrasena;
                    cout << "Contrasena cambiada exitosamente!" << endl;
                    cambiada = true;
                } else {
                    cout << "Las contrasenas no coinciden. Intente de nuevo." << endl;
                }
            }
        } else if (opcion == 3) {
            cout << "Saliendo del sistema..." << endl;
        } else {
            cout << "Opcion invalida. Intente de nuevo." << endl;
        }
    } while (opcion != 3);

    return 0;
}
