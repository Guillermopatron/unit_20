#include<iostream>

int Add (int x, int y) {
    std::cout<< "En Add(), recibido: " << x << " y " << y << "\n";
    return (x + y);
}

int main() {
    std:: cout<< "En Main ()\n";
    std:: cout<< "llamada a Add ()\n";
    std:: cout<< "El valor devuelto es: " << Add (3, 4) << "\n";
    std:: cout<< "vuelta en Main (). \n";
    std :: cout<< "saliendo..\n\n";
    return 0;
}