#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main() {
    queue<int> cola;
    stack<int> pila;

    int valores[] = {1, 2, 3, 4, 5};
    int n = sizeof(valores) / sizeof(valores[0]);

    for (int i = 0; i < n; ++i) {
        cola.push(valores[i]);
    }

    while (!cola.empty()) {
        pila.push(cola.front());
        cola.pop();
    }

    while (!pila.empty()) {
        cola.push(pila.top());
        pila.pop();
    }

    cout << "Valores en orden invertido:" << endl;
    while (!cola.empty()) {
        cout << cola.front() << " ";
        cola.pop();
    }
    cout << endl;

    return 0;
}