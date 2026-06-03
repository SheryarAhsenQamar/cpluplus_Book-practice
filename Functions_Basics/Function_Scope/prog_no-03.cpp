//write two function with the variable of the same name show they dont conflict.
#include <iostream>
using namespace std;

void shari1()
{
    int x = 10;
    cout << "makah ladly x = " << x << endl;
}

void shari2()
{
    int x = 20;
    cout << "miaoon khoop khoop khoop  x = " << x << endl;
}

int main()
{
    shari1();
    shari2();

    return 0;
}