//Write the function that convert the calsius to Fahrenheit.
#include <iostream>
using namespace std;


float convert(float c)
{
    float fahrenheit = (9.0 / 5.0) * c + 32;
    return fahrenheit;
}

int main()
{
    float celsius;

    cout << "Enter temperature in Celsius: "<<endl;
    cin >> celsius;

    cout << "The value in Fahrenheit is: " << convert(celsius) << endl;

    return 0;
}