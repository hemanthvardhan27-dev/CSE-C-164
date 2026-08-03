#include <iostream>
using namespace std;

long long extendedGCD(long long a, long long b, long long &x, long long &y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }

    long long x1, y1;
    long long d = extendedGCD(b, a % b, x1, y1);

    x = y1;
    y = x1 - (a / b) * y1;

    return d;
}

int main() {
    long long A, B;

    while (cin >> A >> B) {
        long long x, y;
        long long d = extendedGCD(A, B, x, y);

        cout << x << " " << y << " " << d << endl;
    }

    return 0;
}
