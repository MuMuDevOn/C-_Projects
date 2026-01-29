#include <iostream>
#include <cstdlib>
#include <ctime>
//Come back and study this code it important to study from
using namespace std;

class GameBoard
{
public:
    void drawBoard(char* s)
    {
        cout << "     |     |     \n";
        cout << "  " << s[0] << "  |  " << s[1] << "  |  " << s[2] << "\n";
        cout << "_____|_____|_____\n";
        cout << "     |     |     \n";
        cout << "  " << s[3] << "  |  " << s[4] << "  |  " << s[5] << "\n";
        cout << "_____|_____|_____\n";
        cout << "     |     |     \n";
        cout << "  " << s[6] << "  |  " << s[7] << "  |  " << s[8] << "\n";
        cout << "     |     |     \n";
    }
};

class Player
{
public:
    void playerMove(char* spaces, char player)
    {
        int number;

        while (true)
        {
            cout << "Enter a position (1-9): ";
            cin >> number;
            number--; // convert to array index

            if (number < 0 || number > 8)
            {
                cout << "Invalid spot. Try again.\n";
                continue;
            }

            if (spaces[number] != ' ')
            {
                cout << "Spot already taken. Try again.\n";
                continue;
            }

            spaces[number] = player;
            break;
        }
    }
};

void computerMove(char* spaces, char computer)
{
    int number;
    srand(time(0));

    while (true)
    {
        number = rand() % 9; // 0–8

        if (spaces[number] == ' ')
        {
            spaces[number] = computer;
            break;
        }
    }
}

bool checkWinner(char* s, char player)
{
    int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // columns
        {0,4,8}, {2,4,6}           // diagonals
    };

    for (auto& w : wins)
    {
        if (s[w[0]] == player && s[w[1]] == player && s[w[2]] == player)
            return true;
    }
    return false;
}

bool checkTie(char* s)
{
    for (int i = 0; i < 9; i++)
        if (s[i] == ' ')
            return false;
    return true;
}

int main()
{
    char spaces[9] = { ' ',' ',' ',' ',' ',' ',' ',' ',' ' };

    GameBoard board;
    Player p;

    char player = 'X';
    char computer = 'O';
    bool running = true;

    cout << "==== TIC TAC TOE ====\n";

    while (running)
    {
        board.drawBoard(spaces);

        // Player move
        p.playerMove(spaces, player);

        if (checkWinner(spaces, player))
        {
            board.drawBoard(spaces);
            cout << "YOU WIN!\n";
            break;
        }

        if (checkTie(spaces))
        {
            board.drawBoard(spaces);
            cout << "It's a TIE!\n";
            break;
        }

        // Computer move
        computerMove(spaces, computer);

        if (checkWinner(spaces, computer))
        {
            board.drawBoard(spaces);
            cout << "COMPUTER WINS!\n";
            break;
        }

        if (checkTie(spaces))
        {
            board.drawBoard(spaces);
            cout << "It's a TIE!\n";
            break;
        }
    }

    return 0;
}
