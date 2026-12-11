#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a, b;
    if (cin >> a >> b) {
        cout << fixed << setprecision(2);
        cout << a + b << '\n';
        cout << a - b << '\n';
        cout << a * b << '\n';
        if (b != 0.0) {
            cout << a / b << '\n';
        } else {
            cout << "ERROR\n";
        }
    }
    return 0;
}
