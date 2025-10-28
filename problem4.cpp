#include <iostream>
using namespace std;
int indexOfLargestElement(double array[], int size) {
    int largestIndex = 0;

    for (int i = 1; i < size; i++) {
        if (array[i] >= array[largestIndex]) {
            largestIndex = i;
        }
    }

    return largestIndex;
}

int main() {
    const int size = 15;
    double arr[size];

    cout << "Enter 15 numbers: " << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int index = indexOfLargestElement(arr, size);

    cout << "The index of the largest element is: " << index << endl;

    return 0;
}