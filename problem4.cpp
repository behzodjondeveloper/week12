#include <iostream>
using namespace std;

int sumArray(int* arr, int size) {
    int sum = 0;
    for (int* ptr = arr; ptr < arr + size; ++ptr) {
        sum += *ptr;
    }
    return sum;
}

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int total = sumArray(arr, n);
    cout << total << endl;

    return 0;
}
