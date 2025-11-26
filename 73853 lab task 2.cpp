#include <iostream>
using namespace std;
int main() 
{
    int secretNumber = 7;
    int guess;
    cout << "Guess the number (1-20):\n";
    do 
	{
    cout << "Enter your guess: ";
    cin >> guess;
    if (guess > secretNumber)
    cout << "Too high! Try again.\n";
    else if (guess < secretNumber)
    cout << "Too low! Try again.\n";
    } 
	while (guess != secretNumber);
    cout << "Correct! You guessed the number.\n";
    return 0;
}