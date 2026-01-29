// 7.Game_Design.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <vector>
using namespace std;

struct Player
{
    string Pname;
    int health;
    float score;
    string inventory[5];

};
struct Zone
{
    string zoneName;
    string zoneDescription;
    bool hastrap;
    bool hasArtificat;



};
struct item
{
    string itemName;
    int bonusScore;


};





int main()
{
    Player P1;
    string name;
    int heal =100;
    int score = 0;
    P1.inventory;
    cout << "Create your character" << endl;
    cin >> name;

    P1.Pname = name;
    P1.health = heal;

    cout << "Welcome, " << P1.Pname << "! You adventure begins........." << endl;

    for (int i = 0 ; i < sizeof(P1.inventory)/ sizeof(P1.inventory[0]); i++)
    {
        if (i == 0)
        {
            P1.inventory[i] = "empty";

            cout << "Health: " << heal << " | Score: " << score << " | Inventory:  " << " | " << P1.inventory[i] << " | " << P1.inventory[i] << " | " << P1.inventory[i] << " | " << P1.inventory[i] << " | " << P1.inventory[i] << " | " << endl;
          
        }
       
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
