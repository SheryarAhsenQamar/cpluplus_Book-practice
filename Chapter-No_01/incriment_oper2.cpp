//Write a program that explain the differnce of postfix and prefix incriment operators.
#include <iostream>
using namespace std;

int main() {
    int a =0  , b =0 , x = 0 , y =0;

b=a++;
y = ++x;
cout<<"a = "<<a<<endl;
cout<<"b = "<<b<<endl;
cout<<"x = "<<x<<endl;
cout<<"y =  "<<y<<endl;

/* Here in the out put the out a has one value and b is 0 because in postfix form(a++) first value assign and then 
incriment done so firt the value of a is zero so this assign to b so b is
 is zero then incriment add and a is 1 and in the second form prefix(++x) first incriment occur then value aasignet to second value so here first 
 incriment occur x will be 1 and then as we know x=y so value of x same to y .*/




    return 0;
}