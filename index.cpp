#include <iostream>
using namespace std;

void suma(int* a, int* b, int* resultado) {
    *resultado = *a + *b;
}

void resta(int* a, int* b, int* resultado) {
    *resultado = *a - *b;
}

void multiplicacion(int* a, int* b, int* resultado) {
    *resultado = (*a) * (*b);
}

void division(int* a, int* b, float* resultado) {
    if (*b != 0) {
        *resultado = (float)(*a) / (*b);
    } else {
        cout << "Error: División entre cero no permitida." << endl;
        *resultado = 0;
    }
}

int main() {
    int num1, num2, resInt, opcion;
    float resFloat;

    cout << "Ingrese el primer número: ";
    cin >> num1;
    cout << "Ingrese el segundo número: ";
    cin >> num2;

    cout << "\nSeleccione la operación:\n";
    cout << "1. Suma\n";
    cout << "2. Resta\n";
    cout << "3. Multiplicación\n";
    cout << "4. División\n";
    cout << "Opción: ";
    cin >> opcion;

    switch (opcion) {
        case 1:
            suma(&num1, &num2, &resInt);
            cout << "Suma: " << resInt << endl;
            break;
        case 2:
            resta(&num1, &num2, &resInt);
            cout << "Resta: " << resInt << endl;
            break;
        case 3:
            multiplicacion(&num1, &num2, &resInt);
            cout << "Multiplicación: " << resInt << endl;
            break;
        case 4:
            division(&num1, &num2, &resFloat);
            cout << "División: " << resFloat << endl;
            break;
        default:
            cout << "Opción no válida." << endl;
    }

    return 0;
}