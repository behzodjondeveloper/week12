#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size) {
    const int* maxPtr = arr;
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxPtr[i]) {
            maxPtr = &arr[i];
        }
    }
    return *maxPtr;
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin>>arr[i];

    }
    int largestElement = findLargestElement(arr, n);
    cout<<"Largest element = "<<largestElement;

    return 0;
}