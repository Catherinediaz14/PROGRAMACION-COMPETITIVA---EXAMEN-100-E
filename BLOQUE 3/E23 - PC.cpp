#include <iostream>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        for (int i = 1; i <= 10; ++i) {
            cout << n << " x " << i << " = " << n * i << '\n';
        }
    }
    return 0;
}

