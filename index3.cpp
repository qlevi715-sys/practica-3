#include <iostream>
#include <cctype> 
using namespace std;

void contarCaracteres(char* cadena, int* vocales, int* consonantes) {
    *vocales = 0;
    *consonantes = 0;

    while (*cadena != '\0') { 
        char c = tolower(*cadena); 

        if (isalpha(c)) { 
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                (*vocales)++;
            } else {
                (*consonantes)++;
            }
        }
        cadena++; 
    }
}

int main() {
    char texto[100];
    int vocales, consonantes;

    cout << "Ingrese una cadena de texto: ";
    cin.getline(texto, 100);

    contarCaracteres(texto, &vocales, &consonantes);

    cout << "\nCantidad de vocales: " << vocales << endl;
    cout << "Cantidad de consonantes: " << consonantes << endl;

    return 0;
}