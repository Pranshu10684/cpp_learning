
#include <iostream>
using namespace std;
bool iseven(int num);
int main()
{
    while (true)
    {
        cout << "======================" << endl;
        cout << "    Even/odd checker      " << endl;
        cout << "======================" << endl;

        int num;
        cout << "Enter your number: ";
        cin >> num;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input\n";
            continue;
        }

        if (iseven(num))
        {
            cout << "Even" << endl;
        }
        else
        {
            cout << "Odd" << endl;
        }

        char choice;
        cout << "Continue with another number (y/n): ";
        cin >> choice;
        cin.ignore(1000, '\n');

        if (choice == 'y')
        {
            continue;
        }
        else if (choice == 'n')
        {
            cout << "Goodbye" << endl;
            return 0;
        }
        else
        {
            cout << "Invalid input, Try again" << endl;
            continue;
        }
    }
}
bool iseven(int num) { return num % 2 == 0; }