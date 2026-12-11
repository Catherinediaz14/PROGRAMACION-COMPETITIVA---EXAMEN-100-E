#include <iostream>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        long long suma = 0;
        for (long long i = 1; i <= n; ++i) {
            suma += i;
        }
        cout << suma << '\n';
    }
    return 0;
}

