#include <iostream>
#include <vector>
using namespace std;

// Función que recibe un vector por referencia y devuelve el mayor elemento
int encontrarMayor(const vector<int>& numeros) {
    int mayor = numeros[0];
    for (size_t i = 1; i < numeros.size(); ++i) {
        if (numeros[i] > mayor) {
            mayor = numeros[i];
        }
    }
    return mayor;
}

int main() {
    vector<int> misNumeros = {5, 12, 8, 21, 3};
    int mayor = encontrarMayor(misNumeros);
    cout << "El numero mayor es: " << mayor << endl;
    return 0;
}