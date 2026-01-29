// 5.Inventory Management System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include<map>
using namespace std;
#include <string>
#include <sstream>
#include <iomanip>

class item 
{
private: string name;
private: double price;
private: double amount;
public: map<int, string> Stock;

	   //Make an default constructor
public:item() 
	   {

	   }
public:item(string NM,int AM,double PR)
{
	name = NM ;
	price = PR;
	 amount = AM;
}

public: string getname()
{
	return name;

}
public: double getprice()
{
	return price;

}


public: void addStock()
{
	
	string NM;
	double PR;
	int AM;
	int i;
	cout << "Enter the name of the item: " << endl;
	cin >> NM;
	cout << "Enter the price of the item: " << endl;
	cin >> PR;

	cout << "Enter the quantity of the item: " << endl;
	cin >> AM;

	
	stringstream ss;
	ss << fixed << setprecision(2) << PR;
	string roundPR = ss.str(); // "12.50"

	string it = "name: " + NM + " | Price: R" + roundPR + " | Quantity:  " + to_string(AM);

	int id = Stock.size() + 1; // unique ID
	Stock[id] = it;
	
	

}


public: void Remove() 
{
	int ID;
	cout << "Enter the ID of the stock you wish to remove" << endl;

	cin >> ID;

	auto IRT = Stock.find(ID);

	if (IRT != Stock.end()) 
	{
		Stock.erase(IRT);       // safely erase
		cout << "Item removed successfully.\n";
	}
	else {
		cout << "ID not found.\n";
	}

	
	

	
}

public: void updateStock() 
{
	int ID;
	cout << "Enter the ID of the stock you wish to edit" << endl;

	cin >> ID;

	auto IRT = Stock.find(ID);
	
	if (IRT != Stock.end()) 
	{
		
		string newNM;
		double newPR;
		int newAM;

		cout << "Enter the new name of the item: " << endl;
		cin >> newNM;
		cout << "Enter the new price of the item: " << endl;
		cin >> newPR;

		cout << "Enter the new quantity of the item: " << endl;
		cin >> newAM;

		stringstream ss;
		ss << fixed << setprecision(2) << newPR;
		string newroundPR = ss.str(); // "12.50"
		string newit = "name: " + newNM + " | Price: R" + newroundPR + " | Quantity" + to_string(newAM);
		
		IRT-> second = newit;//Update the map string

		cout << "Information updated successfully!\n";
		cout << "ID: " << IRT->first << " | Info: " << IRT->second << endl;



	}
	else 
	{
		cout << "ID not found thus stock item not stored" << endl;
	}
}

public: void displayInventory()
{

	for(auto& Dis : Stock) 
	{
		cout << "ID: " << Dis.first << "| Info: " << Dis.second << endl;

	}

}


};








int main()
{
	item I;
	int choice;
   cout << "             Welcome to the MuMu Inventory system\n";
   cout << "-----------------------------------------------------------------------\n";
   do
   {
	   cout << "Menu\n";
	   cout << "1.Add item\n";
	   cout << "2.Edit item\n";
	   cout << "3 Display overall stock inventory\n";
	   cout << "4.Exit\n";

	   try
	   {
		   cout << "Type option down below" << endl;
		   cin >> choice;
		   if (cin.fail())
		   {
			   throw runtime_error("You have enter a invalid input");


		   }


	   }
	   catch (runtime_error& e)
	   {
		   cout << e.what() << endl;
	   }
	   switch (choice)
	   {
	   case 1:
		   I.addStock();

		   break;
	   case 2:
		   I.updateStock();
		   break;
	   case 3:
		   I.displayInventory();
		   break;
	   case 4:
		   cout << "======You have exited program sucessfully=======\n";
		   break;

	   default:
		   cout << "You have enter a value that is out of the option range or an invalid input\n";
		   break;
	   }
   } while (choice != 4);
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
