#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter the numbers: ";
    cin >> n;
    int numbers[100];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }
    cout << sum << endl;
    return 0;
}