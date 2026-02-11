
#include <iostream>
using namespace std;

int main()
{
    double numb1, numb2;
    char operation;
    cout << "Enter your first number: ";
    cin >> numb1;
    cout << " Enter your second number : ";
    cin >> numb2;
    // operations
    cout << "Enter the operation you prefer (+,-,*,/) :";
    cin >> operation;
    switch (operation)
    {
    case ('+'):
        cout << " The results is : " << numb1 + numb2 << endl;
        break;
    case ('-'):
        cout << " The Result is : " << numb1 - numb2 << endl;
        break;
    case ('*'):
        cout << " The Results is : " << numb1 * numb2 << endl;
        break;
    case ('/'):
        if (numb2 == 0)
        {
            cout << "Error !!! Division by zero is not allowed!!" << endl;
        }
        else
        {
            cout << " The Results is : " << numb1 / numb2 << endl;
        }
        break;

    default:
        cout << "Invalid Operation!! Please choose one of the following operations: +, -, *, /" << endl;
        return 0;
    }
}