/* Escribe un programa que simule una votación. El programa debe permitir a 
los usuarios votar por tres opciones: 
• 1 para "Candidato A" 
• 2 para "Candidato B" 
• 3 para "Candidato C" 
• 0 para terminar la votación. 
El programa debe: 
• Contar los votos de cada candidato. 
• Al finalizar la votación, mostrar los resultados de la elección. 
El ciclo debe continuar hasta que el usuario ingrese 0 para terminar. */


#include <iostream>   
using namespace std;

int main() {
    int votosA = 0, votosB = 0, votosC = 0;
    int opcion;  
    
    // Muestra el menú de opciones al usuario
    cout << "Bienvenido al sistema de votacion." << endl; 
    cout << "Opciones:" << endl;
    cout << "1 para Candidato A" << endl;
    cout << "2 para Candidato B" << endl;
    cout << "3 para Candidato C" << endl;
    cout << "0 para terminar la votacion" << endl;
    
    // Bucle que se repite hasta que el usuario ingrese 0
    do {
        cout << "Ingrese su voto: ";
        cin >> opcion; 
        
        // Evalúa la opción y suma un voto al candidato correspondiente
        if (opcion == 1) {
            votosA++;  
        } else if (opcion == 2) {
            votosB++;  
        } else if (opcion == 3) {
            votosC++; 
        } else if (opcion != 0) {
            cout << "Opcion invalida. Intente de nuevo." << endl;  // Mensaje si la opción no es válida
        }
    } while (opcion != 0);  // El ciclo termina cuando el usuario ingresa 0
    
    cout << "Resultados de la eleccion:" << endl;
    cout << "Candidato A: " << votosA << " votos" << endl;
    cout << "Candidato B: " << votosB << " votos" << endl;
    cout << "Candidato C: " << votosC << " votos" << endl;
    
    return 0; 
}
