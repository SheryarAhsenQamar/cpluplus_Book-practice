//Escpe sequences are the special chracter used in control string to modify 
//the format of the output these chracteer not display in the output but work in backup.
/*  /a :this escpae is used to play beep during exceution.for exaple fist print hello then beep and then print the world
\b  :the escape sequeces used to insert backspace in the output .
\f : this escape sequences is used to insert a blannk paper in the printed output.it is called formfeed After printing a helo give black page then print world.
\n : this is used to insert a new line in the output
\r : this is used to to move the cursor at the bigning of the the curent line for example first print hello world and cursor move to the start of h and then replace hello to world .
\t  this is used to insert the tab in the out put first hello printed then Tab then world in printed so display hello     world.
\ ' is use to display the double Quotes in the output ..\'"heloo world"\' use like this <---
\"  : use to display the backslah int he output use like this cout<,"c:\\"; will display c:\ */ 
#include <iostream>
using namespace std;

int main() {
//cout<<"*\n* *\n* * *\n* * * * "<<endl;

/*cout<<"Hello \a World...checking the escape sequences."<<endl;*/
/*so here this \a not working because teh update models dont allow this but we can also produce beep by using#include <windows.h>   then where we need beep use this Beep(750, 300);*/
    
//cout<<"Hello\bWorld...checking the escape sequences."<<endl;
//cout<<"Hello\f\f \fWorld...checking the escape sequences."<<endl;
//cout<<"Hello\nWorld...checking the escape sequences."<<endl;
//cout<<"Hello\rWorld...checking the escape sequences."<<endl;
/*firstly helo is printed and \r mobve the vursor at the beginnningh of the curennt line agter tyhis world is printed tha toverwrite the the hello so only world is printed on secreen.*/
//cout<<"Hello\tWorld...checking the escape sequences."<<endl;
//cout<<"\'HelloWorld...checking the escape sequences.\'"<<endl;
cout<<"Hello World...checking the escape sequences.\\"<<endl;

    return 0;
}
/*Reference is C++ book page no 94 and 95*/