//create a local variable inside a fuction try to access outside (show the error).
#include <iostream>
using namespace std;

void myFunction()
{
    int localVar = 20;   
    cout << "Inside function: " << localVar << endl;
}

int main()
{
    myFunction();

    cout << localVar;   /*localVar exists only inside myFunction()after function ends variable is destroyed and the main() has no access that  it exists*/

    return 0;
}
//error
/*prog_no-02.cpp:15:13: error: 'localVar' was not declared in this scope
   15 |     cout << localVar;   /*localVar exists only inside myFunction()after function ends variable is destroyed and the main() has no access that  it exists*/