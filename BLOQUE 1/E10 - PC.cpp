#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        long long suma = 0;
        while (n != 0) {
            suma += llabs(n % 10);
            n /= 10;
        }
        cout << suma << '\n';
    }
    return 0;
}

