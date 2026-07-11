// Simple calculator program
#include <iostream>
#include <string>
using namespace std;
double add(double num1, double num2);
double subtract(double num1, double num2);
double multiply(double num1, double num2);
double divide(double num1, double num2);
int main()
{
    while (true)
    {
        cout << "==============================\n";
    cout << "========= Calculator =========\n";
    cout << "==============================\n";

    string menu[] = {
        "1. Add",
        "2. Subtract",
        "3. Multiply",
        "4. Divide",
        "5. Exit"
    };

    for(int i = 0; i < size(menu); i++){
        cout << menu[i] << '\n';
    }
    cout << "==============================\n";
    int choose;
    cout << "Choose(1-5): ";
    cin >> choose;-
    if (choose == 5){
        cout << "bye byee!";
        return 0;
    }

    double num1;
    cout << "Enter your first number: ";
    cin >> num1;

    double num2;
    cout << "Enter your second number: ";
    cin >> num2;

    switch(choose)
    {
        case 1: cout << "Result: " << add(num1, num2) << '\n';
            break;
        case 2: cout << "Result: " << subtract(num1, num2) << '\n';
            break;
        case 3: cout << "Result: " << multiply(num1, num2) << '\n';
            break;
        case 4: cout << "Result: " << divide(num1, num2) << '\n';
            break;
        default: cout << "Invalid option, Try again" << '\n';
            break;     
    }

}

}
double add(double num1, double num2){
    return num1 + num2;
}
double subtract(double num1, double num2){
    return num1 - num2;
}
double multiply(double num1, double num2){
    return num1 * num2;
}
double divide(double num1, double num2)
{
    if (num2 == 0){
        cout << "Denominator can not be zero, Try again";
        return 0;
    }
    return num1 / num2;
}