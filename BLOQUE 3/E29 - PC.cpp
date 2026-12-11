#include <iostream>
using namespace std;

int main() {
    int n;
    if (cin >> n) {
        unsigned long long a = 0, b = 1;
        for (int i = 0; i < n; ++i) {
            if (i > 0) cout << ' ';
            cout << a;
            unsigned long long nxt = a + b;
            a = b;
            b = nxt;
        }
        cout << '\n';
    }
    return 0;
}

