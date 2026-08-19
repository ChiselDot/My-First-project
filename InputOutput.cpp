#include <iostream>
using namespace std;
int main () {
    //Prints the headline of the text
    cout << "\\C++ Basic Structure and fundamentals\\\n";
    //Identify user
    string Int;
    cout << "\\\\Enter your name\\\\" << endl;
    cin >> Int;
    // Age Identifier
    int age;
    cout << "Please enter your birthyear: ";
    cin >> age;


// Output
    cout << "Hello! "<< Int << "!" << endl;
    cout << "Your age is: " << 2026 - age << endl;
    return 0;
}