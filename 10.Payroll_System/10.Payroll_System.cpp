// 10.Payroll_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

class Employee
{



    
public: Employee(){}

public: void Menu()
{
    int choice;
    cout << "Welcome to Mumu Salary calculation" << endl;
    cout << "We offer companies service in terms off salary calculation and also employees can use this to calculate their salaries after deductions" << endl;

    do
    {
        cout << "Menu\n";
        cout << "1.Salary Calculation \n";
        cout << "2.View Salary databases\n";
        cout << "3.Exit\n";


        cout << "Enter you choice| ";
        cin >> choice;
        cout << " |\n";
            switch(choice) 
            {
            case 1:
                cout << "Salary Calculator\n";
                SalaryCalculation();
                break;
            case 2:
                cout << "Salary Database\n";
                ViewSalary();
                break;
            case 3:
                cout << "You have successfully exited the loop\n";
                break;
          
            default:
                cout << "You have entered an invalid input" << endl;
                break;
            }

    } while (choice != 3);
}
public: virtual void SalaryCalculation(){}
public: virtual void ViewSalary(){}
};


class Manager : public Employee
{
private: double gross_Salary;//agreed monthly pay between employee and employer
private:  double pen;
private:  double netSalary;
private: string name;
private: string sname;
private: int age;

public: Manager()
{}

public: static string MEmploy[20];
public: static int count;


public: Manager(double GSR, double net, double pension, string nm, string sm, int egage)
{
    this->gross_Salary = GSR;
    this->pen = pension;
    this->netSalary = net;
    this->name = nm;
    this->sname = sm;
    this->age = egage;
}


public: void SalaryCalculation() override
{
    cout << "The manager is offered a pension fund in the company rather than a medical aid\n";
    cout << "Enter you name and surname\n";
    cin >> name;
    cin >> sname;
    cout << "Years who have been employed by the comapany\n";
    cin >> age;
    cout << "Enter your gross salary(salary agreed between the employer and employee)," << endl;
    cin >> gross_Salary;
    cout << "Enter the agreed pension percentage" << endl;
    cin >> pen;




    if (gross_Salary > 0.0 && gross_Salary < 237100.0)
    {
        netSalary = gross_Salary - (gross_Salary * (18 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 237101.0 && gross_Salary < 370500.0)
    {
        netSalary = gross_Salary - (gross_Salary * (26 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 370500.0 && gross_Salary < 512800.0)
    {
        netSalary = gross_Salary - (gross_Salary * (31 / 100.0)) - (gross_Salary * (pen/ 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 512801.0 && gross_Salary < 673000.0)
    {
        netSalary = gross_Salary - (gross_Salary * (36 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 673001.0 && gross_Salary < 857900.0)
    {
        netSalary = gross_Salary - (gross_Salary * (39 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 857901.0 && gross_Salary < 1817000.0)
    {
        netSalary = gross_Salary - (gross_Salary * (41 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else if (gross_Salary > 1817001.0 && gross_Salary < 2000000.0)
    {
        netSalary = gross_Salary - (gross_Salary * (45 / 100.0)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01));
    }
    else
    {
        cout << "Invalid input entered" << endl;

    }
   
    string EmployStatus = "||Name: " + name + "|| Surname:  " + sname + "|| Age: " + to_string(age) + "|| Salary without deduction " + to_string(gross_Salary) + "|| Salary(with deduction): " + to_string(netSalary) + " ||";
    MEmploy[count++] = EmployStatus;
    





}
public: void ViewSalary() override
{
    cout << "Manager\n";
    for(int j = 0; j < count; j++)
    {
        cout << fixed << setprecision(2);
        cout << "ID: " << j << " ||" << MEmploy[j] << endl;


    }


}
};

string Manager::MEmploy[20];
int Manager::count = 0;

 class Engineer:public Employee{

private: double gross_Salary;//agreed monthly pay between employee and employer
private:  double med;//medical aid
private:  double netSalary;
private: string name;
private: string sname;
private: int age;
 public: static string EnEmploy[20];
 public: static int count;

public: Engineer()
{

}




public: Engineer(double GSR, double net, double medical, string nm, string sm, int egage)
{
    this->gross_Salary = GSR;
    this->med = medical;
    this->netSalary = net;
    this->name = nm;
    this->sname = sm;
    this->age = egage;





}
 
 public: void SalaryCalculation() override
 {
     cout << "The engineer is not offered a pension fund in the company but rather a medical aid\n";
     cout << "Enter you name and surname\n";
     cin >> name;
     cin >> sname;
     cout << "Years who have been employed by the comapany\n";
     cin >> age;
     cout << "Enter your gross salary(salary agreed between the employer and employee)," << endl;
     cin >> gross_Salary;
     cout << "Enter the agreed medical percentage" << endl;
     cin >> med;




     if (gross_Salary > 0.0 && gross_Salary < 237100.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.18)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 237101.0 && gross_Salary < 370500.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.26)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 370500.0 && gross_Salary < 512800.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.31)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 512801.0 && gross_Salary < 673000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.36)) - (gross_Salary * (med/ 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 673001.0 && gross_Salary < 857900.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.39)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 857901.0 && gross_Salary < 1817000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.41)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else if (gross_Salary > 1817001.0 && gross_Salary < 2000000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.45)) - (gross_Salary * (med / 100.0)) - (gross_Salary * (0.01));
     }
     else
     {
         cout << "Invalid input entered" << endl;

     }
     
     string EmployStatus = "||Name: " + name + "|| Surname:  " + sname + "|| Age: " + to_string(age) + "|| Salary without deduction " + to_string(gross_Salary) + "|| Salary(with deduction): " + to_string(netSalary) + " ||";
     EnEmploy[count++] = EmployStatus;
     




 }
 public: void ViewSalary() override
 {
     cout << "Engineer\n";
     for (int j = 0; j < count; j++)
     {
         cout << fixed << setprecision(2);
         cout << "ID: " << j << " ||" << EnEmploy[j] << endl;

     }


 }

 };
 
 string Engineer::EnEmploy[20];
 int Engineer::count=0;

 class Clerk:public Employee
 {
 private: double gross_Salary;//agreed monthly pay between employee and employer
 private:  double pen;
 private:  double netSalary;
 private: string name;
 private: string sname;
 private: int age;
 private:  double med;//medical aid
        
 public: static string CLEmploy[20];
 public: static int count;

 public: Clerk()
 {
 }




 public: Clerk(double GSR, double net, double pension, string nm, string sm, int egage,double medical)
 {
     this->gross_Salary = GSR;
     this->pen = pension;
     this->netSalary = net;
     this->name = nm;
     this->sname = sm;
     this->age = egage;
     this->med = medical;
 }


 public: void SalaryCalculation() override
 {
     cout << "The manager is offered a pension fund and medical aid as benefits in the company\n";
     cout << "Enter you name and surname\n";
     cin >> name;
     cin >> sname;
     cout << "Years who have been employed by the comapany\n";
     cin >> age;
     cout << "Enter your gross salary(salary agreed between the employer and employee)," << endl;
     cin >> gross_Salary;
     cout << "Enter the agreed pension percentage" << endl;
     cin >> pen;
     cout << "Enter the agreed medical aid percentage" << endl;
     cin >> med;




     if (gross_Salary > 0.0 && gross_Salary < 237100.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.18)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 237101.0 && gross_Salary < 370500.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.26)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 370500.0 && gross_Salary < 512800.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.31)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 512801.0 && gross_Salary < 673000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.36)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 673001.0 && gross_Salary < 857900.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.39)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 857901.0 && gross_Salary < 1817000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.41)) - (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else if (gross_Salary > 1817001.0 && gross_Salary < 2000000.0)
     {
         netSalary = gross_Salary - (gross_Salary * (0.45) )- (gross_Salary * (pen / 100.0)) - (gross_Salary * (0.01)) - (gross_Salary * (med / 100.0));
     }
     else
     {
         cout << "Invalid input entered" << endl;

     }
     
     string EmployStatus = "||Name: " + name + "|| Surname:  " + sname + "|| Age: " + to_string(age) + "|| Salary without deduction " + to_string(gross_Salary) + "|| Salary(with deduction): " + to_string(netSalary)+" ||";
     CLEmploy[count++] = EmployStatus;
    





 }
 public: void ViewSalary() override
 {
     cout << "Clerk\n";
     for (int j = 0; j < count; j++)
     {
         cout << fixed << setprecision(2);
         cout << "ID: " << j << " ||" << CLEmploy[j] << endl;


     }


 }



 };
 string Clerk::CLEmploy[20];
 int Clerk::count = 0;


int main()
{
    Employee Em;
    Manager Man;
    Engineer Engin;
    Clerk CL;
    int choice;
    do
    {
        cout << "Menu\n";
        cout << "1.Manager salary calculator\n";
        cout << "2.Engineer salary calculator\n";
        cout << "3.Clerk salary calculator\n";
        cout << "4.Exit\n";
        cout << "Enter your option ||";
        cin >> choice;
        cout << " ||\n";

        switch (choice) 
        {
        case 1:
            Man.Menu();
            break;
        case 2:
            Engin.Menu();
            break;
        case 3:
            CL.Menu();
            break;
        case 4:
            cout << "You have successfully exited the program\n";
            break;
        default:
            cout << "Entered invalid input\n";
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
