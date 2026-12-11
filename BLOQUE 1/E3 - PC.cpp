#include <iostream>
using namespace std;

int main() {
    long long a, b;
    if (cin >> a >> b) {
        if (b == 0) {
            cout << "ERROR\n";
        } else {
            cout << (a / b) << ' ' << (a % b) << '\n';
        }
    }
    return 0;
}
