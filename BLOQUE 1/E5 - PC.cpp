#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double c;
    if (cin >> c) {
        double f = c * 9.0 / 5.0 + 32.0;
        double k = c + 273.15;
        cout << fixed << setprecision(2) << f << ' ' << k << '\n';
    }
    return 0;
}

