//Write the function that takes the three numbers and return the Max number.
#include <iostream>
using namespace std;

int maximum(int a, int b, int c)
{
    if (a == b && b == c)
    {
        cout << "**All the numbers are same**";
        return 0;
    }

    if (a >= b && a >= c)
        return a;

    else if (b >= a && b >= c)
        return b;

    else
        return c;
}

int main()
{
    int num1, num2, num3;

    cout << "Enter three numbers: "<< endl;
    cin >> num1 >> num2 >> num3;

    int result = maximum(num1, num2, num3);

    if (result != 0)

        cout <<result <<" is Maximum number....." <<endl;

    return 0;
}