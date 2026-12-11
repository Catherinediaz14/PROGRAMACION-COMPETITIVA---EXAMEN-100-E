#include <iostream>
using namespace std;

int main() {
    int n;
    if (cin >> n) {
        unsigned long long fact = 1;
        for (int i = 2; i <= n; ++i) {
            fact *= i;
        }
        cout << fact << '\n';
    }
    return 0;
}

