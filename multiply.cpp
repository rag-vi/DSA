#include <iostream>
using namespace std;

int main()
{
    // Declare three variables to store the numbers
    int num1, num2, num3, product;

    // Take input from the user
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "Enter third number: ";
    cin >> num3;

    // Multiply the numbers
    product = num1 * num2 * num3;

    // Display the result
    cout << "The product of " << num1 << ", " << num2 << ", and " << num3 << " is: " << product << endl;

    return 0;
}
