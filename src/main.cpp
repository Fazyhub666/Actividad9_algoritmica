#include <iostream>
using namespace std;

//Ejercicio 4

int main() {
    int stock[5] = {12, 0, 5, 30, 0};
    int i = 0;

    while (i < 5) {
        if (stock[i] == 0) {
            cout << "ALERTA: Sin stock en la posicion " << i << endl;
        }
        i = i + 1;
    }

    return 0;
}