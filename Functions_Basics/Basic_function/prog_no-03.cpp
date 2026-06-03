//Write the function that check and then return the larger of two number.
#include <iostream>
using namespace std;

int maxNumber(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    int result = maxNumber(x, y);

    cout << result<<" is larger number . " <<endl;

    return 0;
}