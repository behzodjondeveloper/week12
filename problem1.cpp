#include <iostream>

using namespace std;
#define val 33.3
#define number 50

int a;
int& fun() {
    return a;
}
int fool() {
    return a;
}
int main() {
    int n1 = 9, n2 = 11;
    int *ptr_1 = nullptr;
    int *ptr_2 = nullptr;
    int k = 0;
    double t;
    ptr_1 = &n2;
    ptr_2 = &n1;
    t = val;
    fun() = number;
    cout << fool() << " "<< ++(*ptr_1) << " "<< --t<< --(*ptr_2) << endl;

    return 0;
}
