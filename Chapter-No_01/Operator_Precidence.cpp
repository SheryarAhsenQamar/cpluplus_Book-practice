/*Write a program to solve the following expression
 
a*b/(-c*31% 13)*d   */

#include <iostream>
using namespace std;

int main() {
    
int a , b , c , d ;
int sum;

a = 10; 
b = 20; 
c = 15;
d = 8; 

sum = a * b / ( -c * 31 %  13 ) * d;
cout<<"The Result of the Expression is: "<<sum<<endl;

//The order in which the different operators are evaluated are called operator precidence 
//so their in their order first solve the parenthesis() and then multiply and divid and tehn plus and minus
// and incase of parentheses within parenthesis((.)) the inner parenthessis first solved





    return 0;
}