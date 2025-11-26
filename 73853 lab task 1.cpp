#include <iostream>
using namespace std;
int main() 
{
    int choice;
    double num1, num2;
    do 
	{
    cout << "\n=== MENU ===" << endl;
    cout << "1: Add" << endl;
    cout << "2: Subtract" << endl;
    cout << "3: Multiply" << endl;
    cout << "4: Divide" << endl;
    cout << "5: Exit" << endl;
    cout << "Enter the choice: ";
    cin >> choice;
    if (choice >= 1 && choice <= 4) 
	{
    cout << "Enter the number: ";
    cin >> num1;
    cout << "Enter the number again: ";
    cin >> num2;
    }
    switch (choice) 
	{
	case 1:cout << "output of this number = " << (num1 + num2) << endl;break;
    case 2:cout << "output of this number = " << (num1 - num2) << endl;break;
    case 3:cout << "output of this number = " << (num1 * num2) << endl;break;
    case 4:   
	if (num2 != 0)   
	cout << "output of this number =  " << (num1 / num2) << endl;
    else
    cout << "you entered invlaid number " << endl;break;
    case 5:cout << "your program is end" << endl;break;
    default:cout << "wrong entry best of luck for next time " << endl;
    } 
    } while (choice != 5);
    return 0;
}
