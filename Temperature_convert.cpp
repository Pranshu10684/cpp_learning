#include <iostream>
using namespace std;
double cTof(double temp);
double fToc(double temp);
double cTok(double temp);
double kToc(double temp);
double fTok(double temp);
double kTof(double temp);
int main()
{
    while (true)
    {
        cout << "================================\n";
    cout << "      Temperature converter      \n";
    cout << "================================\n";

    cout << "1. Celsius -> Fahrenheit\n";
    cout << "2. Fahrenheit -> Celsius\n";
    cout << "3. Celsius -> Kelvin\n";
    cout << "4. Kelvin -> Celsius\n";
    cout << "5. Fahrenheit -> Kelvin\n";
    cout << "6. Kelvin -> Fahrenheit\n";
    cout << "7. Exit\n";

    int choose;
    cout << "Choose operation: ";
    cin >> choose;

    if (choose == 7){
        cout << "Goodbye\n";
        return 0;
    }

    if (cin.fail()) {
    cin.clear();
    cin.ignore(1000, '\n');
    cout << "Invalid input\n";
    return 1;
    continue;
}

    double temp;
    cout << "Enter your temp: ";
    cin >> temp;

    if (cin.fail()) {
    cin.clear();
    cin.ignore(1000, '\n');
    cout << "Invalid Temperature\n";
    return 1;
    continue;
}
    switch (choose)
    {
        case 1: cout << "Result: " << cTof(temp) << '\n';
        break;
        case 2: cout << "Result: " <<  fToc(temp) << '\n';
        break;
        case 3: cout << "Result: " <<  cTok(temp) << '\n';
        break;
        case 4: cout << "Result: " <<  kToc(temp) << '\n';
        break;
        case 5: cout << "Result: " <<  fTok(temp) << '\n';
        break;
        case 6: cout << "Result: " <<  kTof(temp) << '\n';
        break;
        default: cout << "Invalid input, Try again\n";
        break;
    }
    }
}
double cTof(double temp){
    return (temp * 9.0/5.0) + 32.0;
}
double fToc(double temp){
    return (temp - 32.0) * 5.0/9.0;
}
double cTok(double temp){
    return temp + 273.15;
}
double kToc(double temp){
    return temp - 273.15;
}
double fTok(double temp){
    return fToc(temp) + 273.15;
}
double kTof(double temp){
    return cTof(kToc(temp));
}
