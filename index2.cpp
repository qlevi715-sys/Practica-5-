#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> clientes;

    clientes.push("Carlos");
    clientes.push("Luis");
    clientes.push("Maria");
    clientes.push("Ana");

    while (!clientes.empty()) {
        cout << "Atendiendo a: " << clientes.front() << endl;
        clientes.pop();
        if (!clientes.empty()) {
            cout << "Siguiente cliente: " << clientes.front() << endl;
        } else {
            cout << "No hay más clientes en la cola." << endl;
        }
        cout << "------------------------" << endl;
    }

    return 0;
}