#include <iostream>
using namespace std;

int cstrLength(char* c) {
    int length = 0;
    char* ptr = c;

    while (*ptr != '\0') {
        length++;
        ptr++;
    }

    return length;
}

int main() {
    char str[100];
    cout << "Enter the sentence " << endl;
    cin.getline(str, 100);

    int len = cstrLength(str);
    cout << "Length = " << len << endl;

    return 0;
}


