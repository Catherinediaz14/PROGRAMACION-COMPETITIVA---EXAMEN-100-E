#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        cout << llabs(n % 10) << '\n';
    }
    return 0;
}

