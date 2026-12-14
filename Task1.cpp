#include <iostream>
using namespace std;

int calls = 0;

int sumDigits(long long n, int b) {
    calls++;
    if (b < 2) {
        return 0;
    }
    if (n < 0) {
        n = -n;
    }
    if (n < b) {
        return n;
    }
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    long long n;
    int b;
    cin >> n >> b;

    int result = sumDigits(n, b);
    cout << result << " (calls: " << calls << ")" << endl;
    return 0;
}