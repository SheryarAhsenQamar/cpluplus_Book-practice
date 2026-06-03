//create a global variable and modify it inside a functio and print before and after.
#include <iostream>
using namespace std;

int sheryar = 10; /*<------------Global variable declare here*/ 

void bilawal()
{
    sheryar = 50;   /*<-------------- modifying global variable*/
}

int main()
{
    cout << "Before function the value of the global variable is: " << sheryar << endl;

    bilawal();

    cout << "After function modification the global variable value  is: " << sheryar << endl;

    return 0;
}