//write a program thqt divide two float variables and finds the reamainder by using explict typecasting.
#include <iostream>
using namespace std;

int main() {

float a, b;
int c;
a =10.3;
b =5.2;
c = (int)a % (int)b;

cout<<"Result is ."<<c<<endl;


    return 0;
}
//The process of converting the data type of a vlue during the execution is known a s typecasting.
//.there are two type of typecasting
//..Implict type casting
//..Explict type casting
/*---->implict typecasting is type in which the compiler automatically convert the int to double long doubole or float dont need to mention 
Jab compiler automatically type change kare.

int a = 10;
float b = a;
cout << b;

Yahan:

a = int
b = float

Compiler ne khud 10 ko 10.0 bana diya.
--------->Explicit Typecasting is that in which we personally convert the things manually by mentioning it


Jab programmer khud type change kare.

float num = 7.8;
int x = (int)num;

cout << x;

Yahan:

num = 7.8
(int) use karke tumne force kiya int me convert karne ke liye.

Output:

7

Decimal part remove ho gaya.

👉 Conversion tumne khud likha.

Isliye: Explicit typecasting = manual.*/