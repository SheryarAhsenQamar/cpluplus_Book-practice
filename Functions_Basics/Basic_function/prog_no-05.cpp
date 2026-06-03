#include <iostream>
using namespace std;

string getName() {
    string name;
    cout << "Enter your name: ";
    cin >> name;
    return name;
}

int main() {



    string result = getName();
    
    cout << "Your name is: " << result;

    return 0;
}