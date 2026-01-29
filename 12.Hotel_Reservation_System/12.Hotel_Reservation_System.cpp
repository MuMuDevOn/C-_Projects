// 12.Hotel_Reservation_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;
#include <string>
//I will first make three type of rooms, single room(1 PERSON), DOUBLE room(2 bedroom room), triple room(3 bedroom room/apartment)
//Each apartment conatins a kitchen, bathrooom, bedroom, mini lounge.(In short it's a small residential)
//Each room type has 5 rooms.(I will use arrays to express that)

class Room 
{
protected:
    static string sRoom[5];//Array declaration for the 1 bedroom apartment
    static string dRoom[5];//Array declartion for the 3 bedroom apartment
    static string tRoom[5];//Array for the 3 bedroom apartment
    string custName;
    string CustsurName;
    string Day;
    double cost = 0;


public: void CancelSinglebookRoom()
{
    int ID;
    
    cout << "Enter the ID(To see your ID choose option display room bookings) of the room to cancel booking" << endl;
    cin >> ID;

    sRoom[ID] = "";
    cout << "Reservation successfully canceled";


}
public: void CanceldoublebookRoom()
{
    int ID;
    
    cout << "Enter the ID(To see your ID choose option display room bookings) of the room to cancel booking" << endl;
    cin >> ID;

    dRoom[ID] = "";
    cout << "Reservation successfully canceled\n";


}
public: void CancelTriplebookRoom()
{
    int ID;
    
    cout << "Enter the ID(To see your ID choose option display room bookings) of the room to cancel booking" << endl;
    cin >> ID;

    tRoom[ID] ="";
    cout << "Reservation successfully canceled";


}

public: void DisplayBook()
{
    cout << "Room reservation display\n";

    cout << "Single Room" << endl;
    for (int i = 0; i <= 5 - 1; i++)
    {
        cout << "ID: |" << i << "\n"  <<sRoom[i] << endl;



    }
    cout << "Double room" << endl;
    for (int z = 0; z <= 5 - 1; z++)
    {
        cout << "ID: |" << z <<"\n" << dRoom[z] << endl;
    }
    cout << "Triple room" << endl;
    for (int j = 0; j <= 5 - 1; j++)
    {
        cout << "ID: |" << j << "\n" << tRoom[j] << endl;
    }
}

};
string Room::sRoom[5];
string Room::dRoom[5];
string Room::tRoom[5];

class Reservation:public Room
{
public: static int Scount;
public: static int Dcount;
public: static int Tcount;
public: void checkSingleRoomAvailability()
{

    int emptySroom = 0;

    for (int i = 0; i <= 5 - 1; i++) 
    {
        if (sRoom[i].empty())
        {
            emptySroom++;

        }


    }
    cout << "1 bedroom room apartments:||  " << emptySroom <<"  || availaible" << endl;

    if (emptySroom > 0)
    {
        bookSingleRoom();


    }
    else
    {
        cout << "No single bedroom apartment avaiable" << endl;


    }


}
public: void checkDoubleRoomAvailability()
{
    int emptyDroom = 0;

    for (int i = 0; i <= 5 - 1; i++)
    {
        if (dRoom[i].empty())
        {
            emptyDroom++;

        }


    }
    cout << "2 bedroom room apartments:||  " << emptyDroom << "  || availaible" << endl;

    if (emptyDroom > 0) 
    {
        bookDoubleRoom();
    }
    else 
    {
        cout << "No double bedroom apartment avaiable" << endl;
    }
    
}

public: void checkTripleRoomAvailability()
{
    int emptyTroom = 0;

    for (int i = 0; i <= 5 - 1; i++)
    {
        if (tRoom[i].empty())
        {
            emptyTroom++;

        }
    }
    cout << "3 bedroom room apartments:||  " << emptyTroom << "  || availaible" << endl;

    if (emptyTroom > 0)
    {
        bookTripleRoom();
    }
    else
    {
        cout << "No three bedroom apartment avaiable" << endl;
    }
}

public: void bookSingleRoom()
{
    cost = 500.0;
    cout << "Enter your name and surname\n";
    cin >> custName;
    cin >> CustsurName;

    cout << "The date you wish to Book room on(use'_' as a space)\n";
    cin >> Day;

string sline = "Name: " + custName + "\n"
        "    |Surname: " + CustsurName + "\n"
        "    |Day:     " + Day + "\n"
        "    |Cost:    R" + to_string(cost);
   
sRoom[Scount++] = sline;
cout << "Single room is booked successful\n" << endl;

}

public: void bookDoubleRoom()
{
   
    cost = 1000.0;
    cout << "Enter your name and surname\n";
    cin >> custName;
    cin >> CustsurName;

    cout << "The date you wish to Book room on(use'_' as a space)\n";
    cin >> Day;

    string dline = "Name: " + custName + "\n"
        "    |Surname: " + CustsurName + "\n"
        "    |Day:     " + Day+ "\n"
        "    |Cost:    R" + to_string(cost);

    dRoom[Dcount++] = dline;
    cout << "double room is booked successful" << endl;
}

public: void bookTripleRoom()
{
    cost = 1500.0;
    cout << "Enter your name and surname\n";
    cin >> custName;
    cin >> CustsurName;

    cout << "The date you wish to Book room on(use'_' as a space)\n";
    cin >> Day;

    string tline = "Name: " + custName + "\n"
        "    |Surname: " + CustsurName + "\n"
        "    |Day:     " + Day + "\n"
        "    |Cost:    R" + to_string(cost);
    tRoom[Tcount++] = tline;
    cout << "Triple room is booked successful" << endl;
}


};
int Reservation::Scount = 0;
int Reservation::Dcount = 0;
int Reservation::Tcount = 0;

class Customer
{

public: void BookCustMenu()
{
    Reservation Re;
    int choice;


    do {
        cout << "Which type of room will you like to book\n";
        cout << "1.Single Room (R500 per night)\n";
        cout << "2.Double Room (R1000 per night)\n";
        cout << "3.Triple Room (R1500 per night)\n";
        cout << "4.Exit\n";
        cout << "Type your option down below\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            Re.checkSingleRoomAvailability();
            break;
        case 2:
            Re.checkDoubleRoomAvailability();
            break;
        case 3:
            Re.checkTripleRoomAvailability();
            break;
        case 4:

            cout << "You have successfully exited the program" << endl;
            break;
        default:

            break;


        }


    } while (choice != 4);
}
public: void CancelCustMenu()
{
    Room Be;
    int choice;


    do {
        cout << "Which type of room would you like to cancel your booking\n";
        cout << "1.Single Room (R500 per night)\n";
        cout << "2.Double Room (R1000 per night)\n";
        cout << "3.Triple Room (R1500 per night)\n";
        cout << "4.Display All Room reservation (R1500 per night)\n";
        cout << "5.Exit\n";
        cout << "Type your option down below\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            Be.CancelSinglebookRoom();
            break;
        case 2:
            Be.CanceldoublebookRoom();
            break;
        case 3:
            Be.CancelTriplebookRoom();
            break;
        case 4:
            Be.DisplayBook();
            break;
        case 5:

            cout << "You have successfully exited the program" << endl;
            break;
        default:

            break;


        }


    } while (choice != 5);
}
};

int main()
{
    Customer Cust;
    int choice;
    cout << "Welcome to MuMu hotel" << endl;
    do 
    {
        cout << "Menu\n";
        cout << "1.Book rooms\n";
        cout << "2. Cancel Room\n";
        cout << "3.Exit\n";
        cin >> choice;
        switch (choice) 
        {
        case 1:
            Cust.BookCustMenu();
            break;
        case 2:
            Cust.CancelCustMenu();
            break;
        case 3:
            cout << "You have succesfully exited the program" << endl;
            break;
        default:
            cout<<"You have entered an invalid input" << endl;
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
