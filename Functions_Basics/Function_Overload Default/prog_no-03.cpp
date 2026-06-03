//write the "printinfo"function that one takes int one takes name string one takes double.
#include <iostream>
using namespace std;


void printInfo(int num)
{
    cout << "My Age is : " << num << endl;
}

void printInfo(string text)
{
    cout << "My Name is: " << text << endl;
}


void printInfo(double value)
{
    cout << "My body weight is: " << value << endl;
}

int main()
{

    printInfo(19);        
    printInfo("Sheryar"); 
    printInfo(56.87);       


    return 0;
}