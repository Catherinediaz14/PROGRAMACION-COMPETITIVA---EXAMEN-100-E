#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        bool neg = n < 0;
        long long x = llabs(n);
        long long inv = 0;
        while (x > 0) {
            inv = inv * 10 + (x % 10);
            x /= 10;
        }
        cout << (neg ? -inv : inv) << '\n';
    }
    return 0;
}

