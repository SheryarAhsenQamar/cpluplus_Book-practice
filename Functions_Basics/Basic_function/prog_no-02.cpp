//Write the program that check if the number is even or odd (return bool).

#include <iostream>
using namespace std;

bool isEven(int num) {
    return (num % 2 == 0);
}

int main() {
    int number;
    cout<<"Enter the number:"<<endl;
    cin >> number;

    if (isEven(number)) {
        cout << "The number you type is Even number.";
    }
    else {
        cout << " The number you type is Odd number.";
    }

    return 0;
}