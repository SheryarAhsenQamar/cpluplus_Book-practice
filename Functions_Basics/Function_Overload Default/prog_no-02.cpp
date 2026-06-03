//Write a function with defalut paremeters.
//-name(required)
//-age = 19( default)
//city = islamabad(default)


#include <iostream>
using namespace std;

void intro(string name, int age = 19, string city = "Islamabad")
{
    cout << "Hello, I'm " << name << endl;

    cout << "I'm " << age << " years old." << endl;

    cout << "I live in " << city << "...." << endl;

    cout << "--------------------------------------" << endl;
}

int main()
{
    intro("Sheryar");                   
    intro("fAZI", 21 , "Takii");                     
    intro("ASAD", 22, "Muzaffarabad(Bira_Nala)");   

    return 0;
}