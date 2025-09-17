#include <iostream>
#include <cctype> 
using namespace std;

int contarVocales(char* cadena) {
    int contador = 0;

    while (*cadena != '\0') {
        char c = tolower(*cadena); 

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            contador++;
        }

        cadena++; 
    }

    return contador;
}

int main() {
    char texto[100];

    cout << "Ingrese una cadena de texto: ";
    cin.getline(texto, 100);

    int totalVocales = contarVocales(texto);

    cout << "\nCantidad de vocales: " << totalVocales << endl;

    return 0;
}