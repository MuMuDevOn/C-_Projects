// 11.ATM Simulator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
#include <ctime>
#include <vector>

class Account
{
protected: double Current = 0;

public: virtual void Menu()
{
    enum Option{ A = 1,B,C,D,E ,F};
    int choice;
    do {
        cout << "Choose the following option\n";
        cout << "Menu\n";
        cout << "1.Withdraw\n";
        cout << "2.Deposit\n";
        cout << "3.Balance\n";
        cout << "4.Transaction\n";
        cout << "5.Transaction History\n";
        cout << "6.Exit\n";

        try {
            cout << "Enter you option ||";
            cin >> choice;
            cout << " ||\n";

            if (cin.fail())
            {
                throw runtime_error("You have enter an invalid input please enter an interger");


            }


        }
        catch (runtime_error& e)
        {

            cout << "Message" << e.what() << endl;


        }
        switch (choice) 
        {
        case A:
            Withdraw();
            break;
        case B:
            deposit();
            break;
        case C:
            Balance();
            break;
        case D:
            trans();
            break;
        case E:
            transHistory();
            break;
        case F:
            cout << "You have successfully exited the program" << endl;
            break;
        default:
            cout << "You have entered an invalid number that was out of the choice range (1-5)" << endl;
                break;



        }
    } while (choice != E);
}


public: void Withdraw() 
{
    double draw;
    cout << "Type the amount you wish to withdraw from the account" << endl;
    cin >> draw;
    Current -= draw;

}
public: void deposit() 
{
    double depo;
    cout << "Type the amount you wish to deposit into the account" << endl;
    cin >> depo;
    Current += depo;

}
public: void Balance() 
{
    cout << "This is your current bank amount" << endl;
    cout << "Current Amount: ||" << Current << " ||" << endl;




}
public:virtual void trans() 
{
    //Base method

}
public:virtual void transHistory()
{

    //Base method
}


};
class Transaction:public Account
{
private: string name;
private: string sname;
private: string accNum;
private: double amount = 0.0;
private: static string history[50];
public: static int count;

public: Transaction() 
{


}
public:Transaction(string na,string sn ,string acc,double am )
{
    this->name = na;
    this->sname = sn;
    this->accNum = acc;
    this->amount = am;
        


}


public: void trans() override
{
    
   

    cout << "Name and surname of person you wish to transact too: || ";
    cin >> name;
    cin >> sname;
    cout << "\n";

    cout << "Enter the account number of the person you wish to transact too: || ";
    cin >> accNum;

    cout << "Enter the amount you wish to transact\n";
    cin >> amount;

    if (Current > amount)
    {
        Current -= amount;
        //Declared time a variable
        time_t currentTime = time(0);
        string timeStr = ctime(&currentTime);   // convert char* → string

        string line =
            "Name: " + name +
            " | Amount transferred: " + to_string(amount) +
            " | Current Amount: " + to_string(Current) +
            " | Time: " + timeStr +
            " |  Account Number: " + accNum;

        history[count++] = line;
        cout << "Transaction is successful" << endl;

    }
    else if (Current < amount)
    {
        cout << "You have insuffiecient funds to do a transaction" << endl;

    }
    else
    {
        cout << "The input you have enter is invalid\n";

    }
}
public: void transHistory() override
{
    cout << "|||Transaction history|||" << endl;
    //Use a for loop to iterate through the array to display the values in the array line by line
    for (int i = 0; i <= (50- 1); i++) 
    {
       
        cout << history[i] << endl;


    }
}




};

int Transaction::count = 0;
string Transaction::history[50];

int main()
{
    int pin;
    Transaction Tan;
    cout << "Welcome to MuMuBank atm simulator" << endl;

    cout << "Insert your card" << endl;
    cout << "Enter your pin" << endl;
    cin >> pin;
    if(pin == 239021) 
    {
        cout << "Successfully enter your account" << endl;
        Tan.Menu();


    }
    else
    {

        cout << "Enter an invalid pin" << endl;
        cout << "Try again" << endl;

    }

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
//The issue with why this code is not able to run on vs is because the ctime function is flagged as unsafe, find a way to unflag it