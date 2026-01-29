// Banking_Account_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Try use enums on this to learn
//I am going to use enums

#include <iostream>
using namespace std;

class Account
{


    enum CurrentAmmount { Deposit = 1, Withdraw, BalanceAmmount, Exit };


public: virtual void Balance()
{   // base method
    cout << "Base account balance\n";
}
public: virtual void withdraw()
{   // base method
    cout << "Base withdraw Method\n";
}
public: virtual void deposit()
{   // base method
    cout << "Base deposit method\n";
}


public: void Menu()
{
    
    int choice;
    do
    {
        cout << " Choose the option down below from the following menu" << endl;

        cout << "Menu" << endl;
        cout << " 1.Deposit Amount" << endl;
        cout << " 2.Withdraw Amount" << endl;
        cout << " 3.Check your Balance" << endl;
        cout << " 4.Exit" << endl;
        cout << "Enter your choice down below: " << endl;
        try {
            cout << "Enter a number: " << endl;
            cin >> choice;  // get user input
           //I created a an If statement so that if the user input is not an integer it will execute the error message.
            if (cin.fail()) 
            {
                throw runtime_error("Invalid input! Please enter a number.");
            }
        }
        catch (const runtime_error& e) 
        {
            cout << e.what() << endl;
           
        }

        if (choice == Deposit)
        {

            deposit();

        }
        else if (choice == Withdraw)
        {
            withdraw();

        }
        else if (choice == BalanceAmmount)
        {
            Balance();

        }
        else if (choice == Exit)
        {
            cout << "You have exited the loop" << endl;


        }
        else {


            cout << "You have entered an Invalid input" << endl;
        }
    }

    while (choice != 4);



}







};


class SavingAccount : public Account
{
private:  double SavingAmount = 1000.00;



public: void deposit() override
{
    double InputAmount;
    cout << " Enter the ammount of money you want to add in your account" << endl;
    cin >> InputAmount;
    SavingAmount += InputAmount;

}

public: void withdraw() override
{
    double OutputAmount;
    cout << " Enter the ammount of money you want to remove from your account" << endl;
    cin >> OutputAmount;
    SavingAmount -= OutputAmount;





}
public: void Balance() override
{


    cout << " The current ammount of money in your account is: " << SavingAmount << endl;






}


};





class CurrentAccount : public Account
{
private:  double currentA = 1000.00;






public: void deposit() override
{
    double InputAmount;
    cout << " Enter the ammount of money you want to add in your account" << endl;
    cin >> InputAmount;
    currentA += InputAmount;

}

public: void withdraw() override
{
     double OutputAmount;
    cout << " Enter the ammount of money you want to remove from your account" << endl;
    cin >> OutputAmount;
    currentA -= OutputAmount;





}
public: void Balance() override
{


    cout << " The current ammount of money in your account is: " << currentA << endl;



}





};




int main()
{
    int choice;

    cout << " Welcome to the Mutsa Banking Account System" << endl;


    do {
        cout << " Choose the following accounts you wish to check from the menu" << endl;
        cout << " " << endl;



        cout << " Menu" << endl;
        cout << " 1.Savings Account" << endl;
        cout << " 2.Current Account" << endl;
        cout << " 3.Exit" << endl;
        try {
            cout << "Enter a number: " << endl;
            cin >> choice;  // get user input
            //I created a an If statement so that if the user input is not an integer it will execute the error message.
            if (cin.fail())
            {
                throw runtime_error("Invalid input! Please enter a number.");

            }
        }
        catch (const runtime_error& e)
        {
            cout << e.what() << endl;

        }

        if (choice == 1)
        {

            SavingAccount savingAccount;
            savingAccount.Menu();



        }
        else if (choice == 2)
        {
            CurrentAccount currentAccount;
            currentAccount.Menu();


        }

        else if (choice == 3)
        {

            cout << "You have exited the Banking App congratulations" << endl;



        }


        else
        {

            cout << "You have entered invalid input" << endl;


        }


    }



    while (choice != 3);














}







