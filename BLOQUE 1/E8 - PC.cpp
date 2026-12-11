#include <iostream>
using namespace std;

int main() {
    long long a, b;
    if (cin >> a >> b) {
        if (a != b) {
            a ^= b;
            b ^= a;
            a ^= b;
        }
        cout << a << ' ' << b << '\n';
    }
    return 0;
}

