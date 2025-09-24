#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> tareas;
    int opcion;
    string nombreTarea;

    do {
        cout << "\n--- Simulador de impresora ---\n";
        cout << "1. Agregar tarea\n";
        cout << "2. Procesar tarea\n";
        cout << "3. Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;
        cin.ignore(); 

        switch (opcion) {
            case 1:
                cout << "Ingrese el nombre de la tarea: ";
                getline(cin, nombreTarea);
                tareas.push(nombreTarea);
                cout << "Tarea agregada a la cola.\n";
                break;
            case 2:
                if (!tareas.empty()) {
                    cout << "Procesando tarea: " << tareas.front() << endl;
                    tareas.pop();
                } else {
                    cout << "No hay tareas en la cola.\n";
                }
                break;
            case 3:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opción no válida.\n";
        }
    } while (opcion != 3);

    return 0;
}