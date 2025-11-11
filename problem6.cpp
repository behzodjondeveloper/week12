#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    const int* minPtr = arr;
    const int* maxPtr = arr;

    for (int i = 1; i < size; i++) {
        if (arr[i] < *minPtr)
            minPtr = &arr[i];
        if (arr[i] > *maxPtr)
            maxPtr = &arr[i];
    }

    minVal = *minPtr;
    maxVal = *maxPtr;
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minVal, maxVal;
    findMinMax(arr, n, minVal, maxVal);

    cout << "min=" << minVal << endl;
    cout << "max=" << maxVal << endl;

    return 0;
}
