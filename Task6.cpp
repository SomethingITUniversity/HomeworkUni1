#include <iostream>
using namespace std;

int calls = 0;
int moves = 0;

void hanoi(int n, char from, char to, char aux) {
    calls++;
    if (n <= 0) {
        return;
    }
    if (n == 1) {
        moves++;
        cout << "disk 1: " << from << " -> " << to << endl;
        return;
    }
    hanoi(n - 1, from, aux, to);
    moves++;
    cout << "disk " << n << ": " << from << " -> " << to << endl;
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cin >> n;

    hanoi(n, 'A', 'C', 'B');
    cout << moves << " (calls: " << calls << ")" << endl;
    return 0;
}