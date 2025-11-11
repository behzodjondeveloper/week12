#include <iostream>
using namespace std;
void factorial(int n, int *fact) {
    int i;
    *fact = 1;
    for (i = 1; i <= n; i++) {
        *fact = *fact * i;
    }
}
int main() {
    int fact;
    int num;
    cout << "Enter a number: "<<endl;
    cin >> num;
    factorial(num, &fact);
    cout << "Factorial of " << num << " is: " << fact << endl;
    return 0;

}