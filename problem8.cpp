#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()
using namespace std;
int main() {
    const int rolls = 10000;
    const int sides = 6;
    int counts[sides] = {0};
    srand(time(0));
    for (int i = 0; i < rolls; i++) {
        int roll = rand() % sides + 1;
        counts[roll - 1]++;
    }
    for (int i = 0; i < sides; i++) {
        cout << (i + 1)<< ". " << counts[i] << endl;
    }

    return 0;
}