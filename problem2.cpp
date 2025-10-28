#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double n;
    cout << "Enter the numbers: " << endl;
    cin >> n;
    double numbers[100];
    double average = 0;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        average += numbers[i];
    }
    average /= n;
    cout << average << endl;
    return 0;
}