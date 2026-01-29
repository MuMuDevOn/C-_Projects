// 6.Online_Shopping_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <map>

using namespace std;

struct Product 
{
 string Pname;//Product name
 double Rand;//Product Price
 int Quantity;//Product Quantity



};

class System 
{
    Product P1;
private: string name;
private:double Rand;
private: int quant;
public: static map<int, Product> Stock;
private: static int nextID;
public: System(){}
      
public: System(string bname, double Rprice, int QT)
{
    name = bname;
    Rand = Rprice;
    quant = QT;


}


public: void AddProduct() 
{
    string name;
    double Rand;
    int quant;


    cout << "This is sytem for employees to add Product in system\n";
   
    cout << "Enter the brand name of the product" << endl;
     cin >> name;
    cout << "Enter the price of the product" << endl;
    cin >> Rand;
    cout << "Enter the Quantity the product" << endl;
    cin >> quant;

    P1.Pname = name;
    P1.Rand = Rand;
    P1.Quantity = quant;

    Stock[nextID] = P1;
    cout << "Product added successfully with ID: " << nextID << "\n\n";

    nextID++;


    
       
    



}
public: void DisplayProduct()
{

    cout << "Products in stock" << endl;

    for (auto& DisLab : Stock) 
    {

        cout <<"ID" << DisLab.first << endl;
        cout << "  |" << "Name: " << DisLab.second.Pname << endl;
        cout << "  |" << "Price: " << DisLab.second.Rand << endl;
        cout << "  |" << "Quantity: " << DisLab.second.Quantity << endl;
    }





}


};

map<int, Product> System::Stock;
int System::nextID = 1;


class Customer
{
    
private:
    map<int, Product> Cart;

public: void AddCart()

{

    if (Cart.size() >= 9)
    {

        cout << "Cart is full, cannot add more than 9 items" << endl;




    }
    else 
    {
        cout << "Enter the id of the product you want" << endl;
        int ID;
        cin >> ID;

        auto it = System::Stock.find(ID);
        if (it != System::Stock.end())
        {
            Cart[ID] = it->second;
            cout << it->second.Pname << " Has successfully been addedd to cart.\n";



        }
        else 
        {

            cout << "The ID you have entered is not found thus the item you are looking for is not in stock or does not exist" << endl;




        }



    }



}
public: void RemoveItem() 
{
    int ID;
    cout << "Enter the ID of the product you want to remove\n";
    cin >> ID;
    auto it = Cart.find(ID);
    if (it != Cart.end())
    {
        Cart.erase(ID);
        cout << "Product: | Successfully removed" << endl;


    }
    else
    {

        cout << "ID not found" << endl;

    }


}
public:void DisplayCart() 
{

    for (auto& ITEM : Cart) 
    {

        cout <<"ID" << ITEM.first << endl;
        cout << "|" << ITEM.second.Pname << endl;
        cout << "|" << ITEM.second.Rand << endl;
        cout << "|" << ITEM.second.Quantity << endl;
       
    }





}





};



int main()
{
    cout << "Hello World!\n";
    cout << "Hello World!\n";
    cout << "Hello World!\n";
    int choice;
    
    string password;
    string access = "123_Stock";
    enum Option{A =1, B, C,D};
    Customer Cust;
    System Prod;
    do
    {
        cout << "1.Customer Section\n";
        cout << "2.Employees section\n";
        cout << "3.Exit\n";

        try
        {
            cout << "Enter option:  ";
            cin >> choice;
            cout << "\n";

            if (cin.fail()) 
            {

                throw runtime_error("You have entered a value that is not an integer");


            }

           


        }
        catch (runtime_error& e)
        {

            cout << e.what() << endl;


        }


        switch (choice)
        {
        case 1:
            cout << "Welcome to the customer section" << endl;
            cout << "These are you options" << endl;
            cout << "1.Add item in cart\n";
            cout << "2.Remove Item in Cart\n";
            cout << "3.Display Cart\n";
            cout << "4.Exit\n";
            

            try 
            {

                cout << "Pick an option: " << endl;
                cin >> choice;

                if (cin.fail()) 
                {

                    throw runtime_error("Entered an invalid number");



                }


            }
            catch(runtime_error & e)
            {
            
                cout << e.what() << endl;
            
            
            
            }

            switch (choice)
            {
            case A:
                Prod.DisplayProduct();
                cout << "==============================================================================================" << endl;
                Cust.AddCart();
                break;
            case B:
                Cust.RemoveItem();
                break;
            case C:
                Cust.DisplayCart();
                break;
            case D:
                cout << "=========Exited customer section Successfully========\n";
                break;
            default:

                break;

            }

            break;

        case 2:
            cout << "Welcome to the employees section" << endl;
            cout << "Only employees will have access to this segment" << endl;
            cout << "Enter password to gain access to this area:|  ";
            cin >> password;

            if (password == access)
            {
                cout << "\n";
                cout << "1.Add stock in system\n";
                cout << "2.Display stock in system\n";
                cout << "3.Exit\n";
                try 
                {
                    cout << "Pick an option: " << endl;
                    cin >> choice;

                    if (cin.fail())
                    {

                        throw runtime_error("Entered an invalid number");



                    }
                
                }

                catch(runtime_error & e)
                {
                    cout << e.what() << endl;


                }
                if (choice == A) 
                {

                    Prod.AddProduct();

                }
                else if(choice == B)
                {
                    Prod.DisplayProduct();


                }
                else if (choice == C)
                {

                    cout << "Exit employee successfully" << endl;
                    return 0;

                }
                else 
                {

                    cout << "Enter an invalid option" << endl;

                }

            }
            else 
            {

                cout << "Access denied due to invalid password" << endl;

            }
            break;

        case 3:

            cout << "You have exited program successfully" << endl;

            break;
        Default:

            cout << "You have enter a value outside of the choice range (1-3), please try again" << endl;

            break;


        }

    } while (choice != 3);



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
