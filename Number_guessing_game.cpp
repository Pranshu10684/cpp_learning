#include <iostream>
#include <cstdlib>
#include <ctime>
int Maxnumber(int choose);
using namespace std;
int main(){
    srand(time(0));
    int attempts = 0;
    int guess;
    cout << "====================================\n";
    cout << "======= Number Guessing Game =======\n";
    cout << "====================================\n";
    
    string levels[] = {
        "1. Easy (1 - 10)",
        "2. Medium (1 - 50)",
        "3. Hard (1 - 100)",
        "4. Quit"
    };

    cout << "Choose Difficulty\n";
    cout << "====================================\n";
    for(int i = 0; i < size(levels); i++){
        cout << levels[i] << '\n';
    };
    cout << "====================================\n";

    int choose;
    cout << "Choose(1-4): ";
    cin >> choose;

    if (choose == 4){
        cout << "Goodbye\n";
        return 0;
    }

    int maxnumber = Maxnumber(choose);
    int computernum = rand() % maxnumber + 1;

    
    do{
        cout << "Type your guess: ";
        cin >> guess;
        if (guess > computernum){
            cout << "Too high\n";
            attempts++;
        }
        else if (guess < computernum){
            cout << "Too low\n";
            attempts++;
        }
        else if (guess == computernum){
            cout << "🎉 Congratulations!\n";
            cout << "You guessed the number!\n";
            attempts++;
            cout << "Attempts: " << attempts << '\n';
        }
    } while (guess != computernum);

}
int Maxnumber(int choose){
    if (choose == 1){
        return 10;
    }
    else if (choose == 2){
        return 50;
    }
    else {
        return 100;
    };
    
};