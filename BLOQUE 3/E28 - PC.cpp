#include <iostream>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        if (n < 0) {
            cout << "NO\n";
            return 0;
        }
        long long orig = n, inv = 0;
        while (n > 0) {
            inv = inv * 10 + (n % 10);
            n /= 10;
        }
        cout << (orig == inv ? "SI\n" : "NO\n");
    }
    return 0;
}

