#include <iostream>
using namespace std;

void display()
{
    cout << "\t**********************";
    cout << "\n\tWELCOME TO HABIB BANK LIMITED\n";
    cout << "\t**********************";
    cout << "\t\nChoose any option from below: \n";
    cout << "\t**********************";
    cout << "\n1.Check balance";
    cout << "\n2.Deposit money";
    cout << "\n3.withdraw money";
    cout << "\n4.change pin";
    cout << "\n5.EXIT" << endl;
}
void check_balance(int balance = 7240)
{
    cout << "\nYour current balance is: " << balance << " rupees\n";
}
void deposit(int &balance)
{
    int final, add;
    cout << "\nYour current balance is: " << balance << " rupees";
    cout << "\nInput the amount of money you want to deposit: ";
    cin >> add;
    final = balance + add;
    balance = final;
    cout << "\nYour final balance is: " << balance << " rupees\n";
}
void withdraw(int &balance)
{
    int sub, final;
    cout << "\nYour current balance is: " << balance << " rupees";
    cout << "\nInput the amount of money you want to withdraw: ";
    cin >> sub;
    if (balance >= sub)
    {
        final = balance - sub;
        balance = final;
        cout << "\nYour final balance is: " << balance << " rupees\n";
    }
    else
        cout << "\nInsufficient balance. \n";
}

void change_pin(int &pin)
{

    int new_pin;
    cout << "\nYour current pin is " << pin;
    cout << "\nInput your new PIN";
    cin >> new_pin;
    pin = new_pin;
    cout << "\nYour new pin is " << pin << endl;
}
int main()
{
    int option = 0;
    int user_pin;
    int pin = 4132;
    int balance = 7240;
    cout << "\nenter your pin: ";
    cin >> user_pin;
    if (user_pin == pin)
    {
        while (option != 5)
        {
            display();
            cin >> option;
            if (option == 1)
                check_balance(balance);
            else if (option == 2)
                deposit(balance);
            else if (option == 3)
                withdraw(balance);
            else if (option == 4)
                change_pin(pin);
            else if (option == 5)
            {
                cout << "\nExiting system, please wait...";
                break;
            }
            else
                cout << "Invalide number";
        }
    }
    else
        cout << "access denied, invallide pin";
}
