#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c, d;
    if (cin >> a >> b >> c >> d) {
        cout << (a + b + c + d) / 4.0 << '\n';
    }
    return 0;
}

