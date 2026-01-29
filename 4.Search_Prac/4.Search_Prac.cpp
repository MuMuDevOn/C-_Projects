// 4.Search_Prac.cpp : This file contains the 'main' function. Program execution begins and ends there.
//For simplicity just learn everything in data structures by tommorow


#include <iostream>
using namespace std;
int main()
{
    int user;
    int number[10] = { 4,80,7,11,90,88,71,63,90 };
    try
    {
        cout << "Enter a number from the array" << endl;
        cin >> user;

        if(cin.fail())
        {
            throw runtime_error("Invalid input entered");
        }

    }
    catch(const runtime_error & e)
    {

        cout << e.what() << endl;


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










