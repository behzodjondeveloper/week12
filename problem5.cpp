#include <iostream>
using namespace std;
void reverseArray(int *arr, int size) {
    int* start = arr;
    int* end = start + size - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main() {
    int n;
    cout << "Enter Number:"<<endl;
    cin >> n;
    int arr[n];
    cout << "Enter Array Elements:"<<endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";

    }
    cout << endl;
    return 0;
}