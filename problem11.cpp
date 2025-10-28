#include <iostream>
using namespace std;
int main() {
    int n, target;
    cout << "Enter number of elements: ";
    cin >> n;
    int nums[n];
    cout << "Enter the numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << "Enter target: ";
    cin >> target;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                cout << "[" << i << "," << j << "]" << endl;
                return 0;
            }
        }
    }
    return 0;
}