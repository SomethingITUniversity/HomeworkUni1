#include <iostream>
using namespace std;

int calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    cin >> p >> q >> n;

    long long result = G(n, p, q);
    cout << result << " (calls: " << calls << ")" << endl;
    return 0;
}