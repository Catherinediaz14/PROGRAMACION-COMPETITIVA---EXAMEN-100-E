#include <iostream>
#include <utility>
using namespace std;

int main() {
    long long a, b;
    if (cin >> a >> b) {
        if (a > b) swap(a, b);
        long long start = (a % 2 == 0) ? a : a + 1;
        bool first = true;
        for (long long i = start; i <= b; i += 2) {
            if (!first) cout << ' ';
            cout << i;
            first = false;
        }
        cout << '\n';
    }
    return 0;
}

