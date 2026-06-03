//Overload a function "add"that works with 
/*
-two ints
- two double
- threee ints

*/
#include <iostream>
using namespace std;


int add(int a, int b)
{
    return a + b;
}


double add(double a, double b)
{
    return a + b;
}

int add(int a, int b, int c)
{
    return a + b + c;
}

int main()
{
    cout << "Sum of two ints are : " << add(5, 3) << endl;
    
    cout << "Sum of two doubles are : " << add(2.5, 3.7) << endl;
    
    cout << "Sum of three ints are: " << add(1, 2, 3) << endl;

    return 0;
}