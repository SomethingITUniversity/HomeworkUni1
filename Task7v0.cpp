#include <iostream>
#include <string>
using namespace std;

int calls = 0;
int total = 0;

void generate(int n, string current, char last) {
    calls++;
    if (n == 0) {
        total++;
        cout << current << endl;
        return;
    }
    if (last != 'a') {
        generate(n - 1, current + "a", 'a');
    }
    if (last != 'b') {
        generate(n - 1, current + "b", 'b');
    }
    if (last != 'c') {
        generate(n - 1, current + "c", 'c');
    }
}

int main() {
    int n;
    cin >> n;

    generate(n, "", ' ');
    cout << total << " strings (calls: " << calls << ")" << endl;
    return 0;
}