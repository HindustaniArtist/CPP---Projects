#include <iostream>
using namespace std;

int main()
{
    double Number1, Number2, Sum, Difference, Product, Quotient;
    int Choice;

    cout << "Welcome to the Simple Calculator!" << endl
         << endl;
    cout << "This is a simple program that can perform all the four arithmetic operations with any two numbers." << endl;
    cout << "Here, you can perform addition, subtraction, multiplication and division of any two numbers." << endl
         << endl;

    cout << "Please enter the value of the first number = " << endl;
    cin >> Number1;
    cout << "Please enter the value of the second number = " << endl;
    cin >> Number2;

    cout << "Please enter your choice of operation : " << endl;
    cout << "1 for Addition." << endl;
    cout << "2 for Subtraction." << endl;
    cout << "3 for Multiplication." << endl;
    cout << "4 for Division." << endl;
    cin >> Choice;

    switch (Choice)
    {
    case 1:
        Sum = Number1 + Number2;
        cout << "The sum of " << Number1 << " and " << Number2 << " is = " << Sum << endl
             << endl;
        break;
    case 2:
        Difference = Number1 - Number2;
        cout << "The difference of " << Number1 << " and " << Number2 << " is = " << Difference << endl
             << endl;
        break;
    case 3:
        Product = Number1 * Number2;
        cout << "The product of " << Number1 << " and " << Number2 << " is = " << Product << endl
             << endl;
        break;
    case 4:
        if (Number2 == 0)
        {
            cout << "No number can be divided by zero as it would result in an error." << endl;
            cout << "Please re - enter the values for the division to be performed." << endl;

            cout << "Please enter the value of the first number = " << endl;
            cin >> Number1;
            cout << "Please enter the value of the second number = " << endl;
            cin >> Number2;

            Quotient = Number1 / Number2;
            cout << "The quotient of " << Number1 << " and " << Number2 << " is = " << Quotient << endl
                 << endl;
        }

        else if ((Number1 == 0) && (Number2 == 0))
        {
            cout << "Zero cannot be divided by zero as it would result in an error." << endl;
            cout << "Please re - enter the values for the division to be performed." << endl;

            cout << "Please enter the value of the first number = " << endl;
            cin >> Number1;
            cout << "Please enter the value of the second number = " << endl;
            cin >> Number2;

            Quotient = Number1 / Number2;
            cout << "The quotient of " << Number1 << " and " << Number2 << " is = " << Quotient << endl
                 << endl;
        }

        else
        {
            Quotient = Number1 / Number2;
            cout << "The quotient of " << Number1 << " and " << Number2 << " is = " << Quotient << endl
                 << endl;
        }
        break;

    default:
        cout << "Invalid choice. Please restart the program and choose a valid option (1-4)." << endl
             << endl;
        break;
    }

    cout << "Thank you for using the Simple Calculator!" << endl
         << endl;
    cout << "Press Enter to exit..........";
    cin.ignore();
    cin.get();

    return 0;
}