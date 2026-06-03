//Write the program that explain the difference of Postfix and the prefix incriment Operator used as independent version.
#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0, x = 0, y = 0;
/*there are two forms of incriment operator */
    a++; //postfix Form
    b = a;

    ++x; //prefix Form
    y = x;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}