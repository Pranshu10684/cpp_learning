#include <iostream>
using namespace std;
void header();
void Fiboseq(int num);
int main()
{   header();
    while (true)
    {
    
    int num;
    cout << "How many Fibonacci numbers do you want?\n";
    cout << "Enter (Press 0 to quit): ";
    cin >> num;
    
    if (cin.fail()){
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input\n";
        continue;
    }
    if (num < 0){
        cout << "Invalid input\n";
        continue;
    }
    if (num > 92){
        cout << "Max supported terms: 92\n";
        continue;
    }
    if (num == 0){
        cout << "Goodbye\n";
        break;
    }
    Fiboseq(num);
    }

}
void header(){
    cout << "====================================\n";
    cout << "    Fibonacci Sequence Generator    \n";
    cout << "====================================\n";
}
void Fiboseq(int num){
    long long a = 0, b = 1;
    for(int i = 0; i < num; i++){
        cout << a << " ";
        long long next = a + b;
        a = b;
        b = next;
    }
    cout << '\n';
}
