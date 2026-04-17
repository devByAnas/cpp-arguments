#include <iostream>
using namespace std;

// const prevents modification of the argument
void printValue(const int x)
{
    // x = 10; // ERROR: cannot modify a const argument
    cout << "Value: " << x << endl;
}

void printMessage(const string &msg)
{
    // msg = "changed"; // ERROR: cannot modify
    cout << "Message: " << msg << endl;
}

int main()
{
    printValue(42);
    printMessage("Hello, World!");
    return 0;
}