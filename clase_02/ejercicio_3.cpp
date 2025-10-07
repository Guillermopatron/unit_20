#include<iostream>

int main(){
    char calificacion;
    std::cout << "Introduzca una calificacion \n ";
    std::cin >> calificacion;

if (calificacion == 'A'){
    std::cout << "aprobado \n";
}
else if (calificacion == 'S'){
    std::cout << "Suspenso \n";
}
else {
    std::cout << "Calificacion no valida \n";
}
return 0;
}