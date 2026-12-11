#include <iostream>
using namespace std;

int main() {
    long long a, b;
    if (cin >> a >> b) {
        long long tmp = a;
        a = b;
        b = tmp;
        cout << a << ' ' << b << '\n';
    }
    return 0;
}

