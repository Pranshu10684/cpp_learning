#include <iostream>
using namespace std;
void header();
bool Choice();
void Multi_table(int num);
int main()
{   
    header();
    while (true){
    int num;
    cout << "Enter your number: ";
    cin >> num;

    if (cin.fail())
       {cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input\n";
        continue; }
    
    if (num < 0) {
        cout << "Invalid input\n";
        continue;}

    Multi_table(num);
    
    if (!Choice()){
        cout << "Goodbye\n";
        break;
    }
    }
}
void header(){
    cout << "================================\n";
    cout << "      Multiplication Table       \n";
    cout << "================================\n";
}
void Multi_table(int num){
    for(int i = 1; i <= 10; i++){
        cout << num << " * " << i << " = " << num * i << '\n';
    }
}
bool Choice(){
    char choice;
    while (true)
    {
    cout << "Continue (y/n): ";
    cin >> choice;
    cin.ignore(1000, '\n');

    if (choice == 'y' || choice == 'Y') return true;
    if (choice == 'n' || choice == 'N') return false;
    cout << "Invalid input, try again\n";
    }
}