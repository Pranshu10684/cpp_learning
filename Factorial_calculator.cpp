#include <iostream>
using namespace std;
long long factorial(int num);
int main()
{
    cout << "==============================\n";
    cout << "     Factorial Calculator   \n";
    cout << "==============================\n";

    while (true){
    int num;
    cout << "Enter your number: ";
    cin >> num;

    if (cin.fail())
       {cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input\n";
        continue; }
    
    if (num < 0){
        cout << "Factorial is not defined for negative numbers\n";
        continue;
    }

    cout << num << "! = " << factorial(num) << '\n';

    char choice;
    cout << "Continue (y/n): ";
    cin >> choice;
    cin.ignore(1000, '\n');

    if (choice == 'y' || choice == 'Y'){ continue; }
    else if (choice == 'n' || choice == 'N'){ cout << "Goodbye" << '\n'; break; }
    else{ cout << "Invalid input, Try again\n"; continue; }
    }
    
}
long long factorial(int num){
    long long fact = 1;
    for (int i = num; i > 1; i--){
        fact *= i;
    }
    return fact;
}