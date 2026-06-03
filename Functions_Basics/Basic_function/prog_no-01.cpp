//Write the function that take two numbers and Return their sum.

#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;

}

int main() {
    int num1, num2;
cout<<"Enter the first number:"<<endl;
    cin >> num1;
    cout<<"Enter the first number:"<<endl;
    cin >> num2;
    cout <<"Sum is :"<< sum(num1, num2)<<endl;

    return 0;
}