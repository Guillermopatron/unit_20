#include <iostream>
#include <string>
using namespace std;

class Persona {
public:
    string nombre;
    int edad;
    string direccion;

    // Constructor
    Persona(string n, int e, string d) : nombre(n), edad(e), direccion(d) {}

    // Método para mostrar la información
    void mostrarInformacion() {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    // Crear objetos de la clase Persona
    Persona persona1("Juan", 25, "Calle 123");
    Persona persona2("Ana", 30, "Avenida 456");

    // Mostrar la información de cada persona
    persona1.mostrarInformacion();
    persona2.mostrarInformacion();

    return 0;
}