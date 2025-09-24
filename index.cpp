#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo(int d) : dato(d), siguiente(nullptr) {}
};

class Cola {
private:
    Nodo* frente;
    Nodo* final;
public:
    Cola() : frente(nullptr), final(nullptr) {}

    void encolar(int valor) {
        Nodo* nuevo = new Nodo(valor);
        if (final == nullptr) {
            frente = final = nuevo;
        } else {
            final->siguiente = nuevo;
            final = nuevo;
        }
    }

    void desencolar() {
        if (frente == nullptr) {
            cout << "La cola está vacía.\n";
            return;
        }
        Nodo* temp = frente;
        frente = frente->siguiente;
        if (frente == nullptr) {
            final = nullptr;
        }
        delete temp;
    }

    void mostrar() {
        Nodo* actual = frente;
        cout << "Cola: ";
        while (actual != nullptr) {
            cout << actual->dato << " ";
            actual = actual->siguiente;
        }
        cout << endl;
    }

    ~Cola() {
        while (frente != nullptr) {
            desencolar();
        }
    }
};

int main() {
    Cola cola;
    cola.encolar(10);
    cola.encolar(20);
    cola.encolar(30);

    cola.mostrar();

    cola.desencolar();
    cola.mostrar();

    cola.desencolar();
    cola.mostrar();

    cola.desencolar();
    cola.mostrar();

    return 0;
}