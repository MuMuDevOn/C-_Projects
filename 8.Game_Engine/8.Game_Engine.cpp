#include <iostream>
#include <vector>
#include <ctime>
#include <thread>
using namespace std;

struct Player
{
    string Pname;
    int health = 100;
    float score = 0;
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

namespace GameEngine
{
    Player P2;

    void movePlayer()
    {
        cout << "Moving to the next zone" << endl;
    }
    int calculateScore()
    {
        string action = "Action: 'Trap survived'-> +10 point";
        cout << action << endl;
        return 0; // added return to fix warning
    }

    void checkZoneEvent()
    {
        int random = 1;
        int guess = 0;

        cout << "Welcome to door 1" << endl;
        while (random != guess)
        {
            cout << "Guess the correct number from range (1 - 13) to escape this room" << endl;
            cout << "Enter the number: ";
            cin >> guess;

            srand(time(0)); // random
            random = rand() % 13 + 1; // 1 to 13
            cout << "Player: | " << guess << " Computer: | " << random << endl;

            if (random == guess)
            {
                cout << "Congrats you have escaped the room" << endl;
                P2.score += 2.5;
                cout << "For escaping you will be given a gold mine and emerald ore as reward" << endl;
                P2.inventory[0] = "Gold Mine";
                P2.inventory[1] = "Emerald ore";
            }
            else
            {
                cout << "Failed the challenge" << endl;
                P2.health -= 34;
            }
        }

        cout << "Welcome to door 2" << endl;
        cout << "There's a trap" << endl;
        cout << "You lost 15 health" << endl;
        P2.health -= 15;

        this_thread::sleep_for(chrono::milliseconds(2000)); // wait 2 seconds

        calculateScore();

        cout << "For surviving you will be given a Lipgloss and Rubies as a reward" << endl;
        P2.inventory[3] = "Lipgloss";
        P2.inventory[4] = "Rubies";
        P2.score += 10;

        movePlayer();

        cout << "There is no zone 3, you have reached the end of the game" << endl;

        cout << "Current info: |" << endl;
        cout << " Name | : " << P2.Pname << endl;
        cout << " Health | : " << P2.health << endl;
        cout << " Score  | : " << P2.score << endl;

        for (int i = 0; i < sizeof(P2.inventory) / sizeof(P2.inventory[0]); i++)
        {
            cout << "|Inventory  | : " << P2.inventory[i] << endl;
        }
    }

   
};

int main()
{
    Player P1;
    string name;
    int heal = 100;
    int score = 0;

    cout << "Create your character" << endl;
    cin >> name;

    P1.Pname = name;
    P1.health = heal;
    P1.score = score;

    cout << "Welcome, " << P1.Pname << "! Your adventure begins........." << endl;

    // Initialize inventory to empty
    for (int i = 0; i < sizeof(P1.inventory) / sizeof(P1.inventory[0]); i++)
    {
        P1.inventory[i] = "empty";
    }

    cout << "Health: " << P1.health << " | Score: " << P1.score << " | Inventory: ";
    for (int i = 0; i < sizeof(P1.inventory) / sizeof(P1.inventory[0]); i++)
    {
        cout << " | " << P1.inventory[i];
    }
    cout << " |" << endl;

    cout << "There are three zones, which zone do you want:" << endl;
    cout << "1. Door 1" << endl;
    cout << "2. Door 2" << endl;
    cout << "3. Door 3" << endl;

    this_thread::sleep_for(chrono::milliseconds(3000));
    cout << "Sike, there is no choice on which zone you go to" << endl;

    GameEngine::checkZoneEvent();
}
