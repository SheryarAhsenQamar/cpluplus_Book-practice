//write a function that uses static local variables to count how many times its called.
#include <iostream>
using namespace std;

void counter()
{
    static int count = 0;  //<--------- static local variable
    count++;

    cout << "Function called " << count << " times" << endl;
}

int main()
{
    counter();
    counter();
    counter();

    return 0;
}