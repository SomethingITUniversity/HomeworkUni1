#include <iostream>
using namespace std;

int calls = 0;

int findMax(int arr[], int n) {
    calls++;
    if (n == 1) {
        return arr[0];
    }
    int maxRest = findMax(arr, n - 1);
    if (arr[n - 1] > maxRest) {
        return arr[n - 1];
    } else {
        return maxRest;
    }
}
int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        return 0;
    }

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = findMax(arr, n);
    cout << result << " (calls: " << calls << ")" << endl;

    delete[] arr;
    return 0;
}