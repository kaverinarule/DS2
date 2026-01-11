#include <iostream>
#include <string>
using namespace std;

int main() {
    string arr[5];
    string key;

    cout << "Enter 5 strings:\n";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "Enter string to search: ";
    cin >> key;

    for (int i = 0; i < 5; i++) {
        if (arr[i] == key) {
            cout << "String found at index " << i;
            return 0;
        }
    }

    cout << "String not found";
    return 0;
}