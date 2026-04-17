#include <iostream>
using namespace std;

// Function with default arguments
void greet(string name, string message = "Hello")
{
    cout << message << ", " << name << "!" << endl;
}

int main()
{
    greet("Ali");          // Uses default: Hello, Ali!
    greet("Umar", "Hi");   // Custom: Hi, Umar!
    greet("Ahmed", "Hey"); // Custom: Hey, Ahmed!
    return 0;
}