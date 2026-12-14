#include <iostream>
using namespace std;

int callsLinear = 0;
int callsFast = 0;

long long modPowLinear(long long a, long long n, long long m) {
    callsLinear++;
    if (m == 1) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    long long base = a % m;
    if (base < 0) {
        base = base + m;
    }
    return (base * modPowLinear(a, n - 1, m)) % m;
}

long long modPowFast(long long a, long long n, long long m) {
    callsFast++;
    if (m == 1) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    long long half = modPowFast(a, n / 2, m);
    long long res = (half * half) % m;
    if (n % 2 != 0) {
        long long base = a % m;
        if (base < 0) {
            base = base + m;
        }
        res = (res * base) % m;
    }
    return res;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;

    long long res1 = modPowLinear(a, n, m);
    long long res2 = modPowFast(a, n, m);

    cout << "Linear: " << res1 << " (calls: " << callsLinear << ")" << endl;
    cout << "Fast:   " << res2 << " (calls: " << callsFast << ")" << endl;
    return 0;
}