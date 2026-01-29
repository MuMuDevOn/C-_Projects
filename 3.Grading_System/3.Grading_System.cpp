// 3.Grading_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Use bubble sort for small arrays 
//Use Quick sort for large arrays
// Sort array first and then use search techniques
//Update this code by using bubble sort 
//Linear searching
//Binary searching (Divide and Conquer)
//Finish learnig data strucutres

#include <iostream>
using namespace std;

class Subject
{

public: virtual void Input()
{   // base method
    cout << "Base Input method\n";
}
public: virtual void ViewGrade()
{   // base method
    cout << "Base View marks\n";
}






public: void Menu()
{   

    int choice;
    do {
        cout << "Menu" << endl;
        cout << "1.Input marks" << endl;
        cout << "2.View marks" << endl;
        cout << "3.Exit" << endl;

        try {
            cout << "Enter a number from the range 1-3 has to be an integer: " << endl;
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

        switch (choice)
        {

        case 1:


            cout << "Input in five marks" << endl;
            Input();
            break;
        case 2:

            cout << "View Marks" << endl;
            ViewGrade();
            break;

        case 3:
            cout << "You have successfully exited the program" << endl;
            break;


        default:
            cout << "Invalid choice" << endl;






        }
    } while (choice != 3);
}











};

class Physics :public Subject 
{
private:  int A, B, C, D, E;

private: int PhysicsInput[5] = { A,B,C,D,E };

public: void Input() override
{
   

    cout << "Enter the first marks down below: \n";
    cin >> A;
    cout << "Enter the second marks  down below:\n";
    cin >> B;
    cout << "Enter the third marks  down below:\n";
    cin >> C;
    cout << "Enter the fourth marks  down below:\n";
    cin >> D;
    cout << "Enter the fifth mark  down below:\n";
    cin >> E;
    
    PhysicsInput[0] = A;
    
    PhysicsInput[1] = B;
    ;
    PhysicsInput[2] = C;
    
    PhysicsInput[3] = D;
   
    PhysicsInput[4] = E;
   



}
public: void ViewGrade() override
{

   
        for (int i = 0; i < 5 - 1; i++) 
        {       // outer loop
            for (int j = i + 1; j < 5; j++) 
            {   // inner loop
                if (PhysicsInput[i] < PhysicsInput[j]) 
                {
                    int temp = PhysicsInput[i];
                    PhysicsInput[i] = PhysicsInput[j];
                    PhysicsInput[j] = temp;
                }
            }
        }


        // Display sorted array
        cout << "\nPhysics marks (Highest to Lowest):\n";
        for (int i = 0; i < 5; i++) 
        {
            cout << PhysicsInput[i] << " \n";
        }


    

}
};

//------------------------------------------------------------------------------------------------------------------------------------------------------------
class Maths : public Subject
{


private:  int A, B, C, D, E;
private: int MathInput[5] = { A,B,C,D,E };

public: void Input() override
{


    cout << "Enter the first marks down below: \n";
    cin >> A;
    cout << "Enter the second marks  down below:\n";
    cin >> B;
    cout << "Enter the third marks  down below:\n";
    cin >> C;
    cout << "Enter the fourth marks  down below:\n";
    cin >> D;
    cout << "Enter the fifth mark  down below:\n";
    cin >> E;

    MathInput[0] = A;
    
    MathInput[1] = B;
  
    MathInput[2] = C;
    
    MathInput[3] = D;
    
    MathInput[4] = E;
   





}


public: void ViewGrade() override
{
    for (int i = 0; i < 5 - 1; i++)
    {       // outer loop
        for (int j = i + 1; j < 5; j++)
        {   // inner loop
            if (MathInput[i] < MathInput[j])
            {
                int temp = MathInput[i];
                MathInput[i] = MathInput[j];
                MathInput[j] = temp;
            }
        }
    }


    // Display sorted array
    cout << "\nMaths marks (Highest to Lowest):\n";
    for (int i = 0; i < 5; i++)
    {
        cout << MathInput[i] << "\n ";
    }



}

};
//---------------------------------------------------------------------------------------------------------------------------------------------------------------------
class English : public Subject
{

private:  int A, B, C, D, E;
private: int EnglishInput[5] = { A,B,C,D,E };

public: void Input() override
{
    cout << "Enter the first marks down below: \n";
    cin >> A;
    cout << "Enter the second marks  down below:\n";
    cin >> B;
    cout << "Enter the third marks  down below:\n";
    cin >> C;
    cout << "Enter the fourth marks  down below:\n";
    cin >> D;
    cout << "Enter the fifth mark  down below:\n";
    cin >> E;

    EnglishInput[0] = A;
    
    EnglishInput[1] = B;
    
    EnglishInput[2] = C;
   
    EnglishInput[3] = D;
    
    EnglishInput[4] = E;
    



}
public: void ViewGrade() override
{
    for (int i = 0; i < 5 - 1; i++)
    {       // outer loop
        for (int j = i + 1; j < 5; j++)
        {   // inner loop
            if (EnglishInput[i] < EnglishInput[j])
            {
                int temp = EnglishInput[i];
                EnglishInput[i] = EnglishInput[j];
                EnglishInput[j] = temp;
            }
        }
    }


    // Display sorted array
    cout << "\nEnglish marks (Highest to Lowest):\n";
    for (int i = 0; i < 5; i++)
    {
        cout << EnglishInput[i] << "\n ";
    }


}
};



//------------------------------------------------------------------------------------------------------------------------------------------------------------------------

int main()
{
    English english;
    Maths maths;
    Physics physics;

    cout << "Welcome to MuMu grading system" << endl;
    cout << "This is a report that allows user to input value" << endl;
    cout << "Theres is three subjects that grading data is captured from which is\n ";
    cout << "Which is Physics, Maths and English, pick which class you want to view and input marks from the menu";
    int choice;
    do {
        
        cout << "Menu" << endl;
        cout << "1.English" << endl;
        cout << "2.Maths" << endl;
        cout << "3.Physics" << endl;
        cout << "4.Exit" << endl;

        try
        {

            cout << "Enter a number from the choice 1-3" << endl;
            cin >> choice;

            if (cin.fail())
            {
                throw runtime_error("Invalid input please enter an integer");
            }


        }
        catch (const runtime_error& e)
        {

            cout << e.what() << endl;

        }

        switch (choice)
        {
        case 1:
            
            english.Menu();
            break;
        case 2:
            
            maths.Menu();
            break;
        case 3: 

            
            physics.Menu();
            break;
        case 4:


            cout << "You have successfully exited the loop" << endl;

            break;
        default:
            cout << "Invalid choice" << endl;

        }
    } 
    while (choice != 4);
}

