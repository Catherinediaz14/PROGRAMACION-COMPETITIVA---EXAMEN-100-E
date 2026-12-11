#include <iostream>
using namespace std;

int main() {
    long long secreto, intento;
    if (!(cin >> secreto)) return 0;
    while (cin >> intento) {
        if (intento < secreto) {
            cout << "MAYOR\n";
        } else if (intento > secreto) {
            cout << "MENOR\n";
        } else {
            cout << "CORRECTO\n";
            break;
        }
    }
    return 0;
}

