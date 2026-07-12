#include <iostream>
using namespace std;
bool isPrime(int num);
int main()
{
    cout << "==============================\n";
    cout << "     Prime number checker     \n";
    cout << "==============================\n";

    while (true){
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

    if (isPrime(num)){
        cout << "Prime" << '\n';
    }
    else{
        cout << "Not Prime" << '\n';
    }

    char choice;
    cout << "Continue checking? (y/n): ";
    cin >> choice;
    cin.ignore(1000, '\n');

    if (choice == 'y' || choice == 'Y'){
        continue;
    }
    else if (choice == 'n' || choice == 'N'){
        cout << "Goodbye" << '\n';
        break;
    }
    else{
        cout << "Invalid input, Try again\n";
        continue;
    }
    }
}
bool isPrime(int num){
    if (num < 2){
        return false;
    }
    for(int i = 2; i * i <= num; i++){
        if (num % i == 0){
            return false;
        }
    }
    return true;
}