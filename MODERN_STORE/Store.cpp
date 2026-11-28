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
int main(){
    
    return 0;
}