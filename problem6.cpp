#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter how many characters: ";
    cin >> n;
    char arr[n];
    cout << "Enter characters: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int upperCount = 0, lowerCount = 0, digitCount = 0, specialCount = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 'A' && arr[i] <= 'Z')
            upperCount++;
        else if (arr[i] >= 'a' && arr[i] <= 'z')
            lowerCount++;
        else if (arr[i] >= '0' && arr[i] <= '9')
            digitCount++;
        else
            specialCount++;
    }
    cout << "Uppercase: " << upperCount << endl;
    cout << "Lowercase: " << lowerCount << endl;
    cout << "Digit: " << digitCount << endl;
    cout << "Special: " << specialCount << endl;
    return 0;
}