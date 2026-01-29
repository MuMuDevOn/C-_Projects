// 9. Hospital_Management_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <ctime>
#include <string>
#include <vector>
#include <map>

using namespace std;

class HospitalDetails
{
public: string name;
public: string Attname;//Attending doctor name
};

class Patient
{
private:  fstream pFile;

public: void AddPatientInfo()
{
    string Pname;
    string Psurn;
    int Page;
    HospitalDetails Hp;
    Hp.name;
    Hp.Attname;
   
    string Condition;
    static int i = 1;


    cout << "Enter the name of the patient" << endl;
    cin >> Pname;
    cout << "Enter the surname of the patient" << endl;
    cin >> Psurn;
    cout << "Enter the age of the patient" << endl;
    cin >> Page;
    cout << "Enter the condition of the patient" << endl;
    cin >> Condition;

    cout << "Enter the name of hospital the patient is admitted to (No space use '_' as space)" << endl;
    cin >> Hp.name;

    cout << "Enter the name of Attending doctor name that  was tending to the patient" << endl;
    cin >> Hp.Attname;


    pFile.open("PatientInfo.txt", ios::app);//appending
    if (pFile.is_open())
    {
        pFile << "\n" << endl;
        pFile << "                ||" << Hp.name << " Hospital ||                 " << endl;
        pFile << "                Attending Doctor           || " << Hp.Attname << " ||                    " << endl;

        pFile << i++ << " |Name:  " << Pname << " |Surname: " << Psurn << " |Age: " << Page << " |Patient condition " << Condition << endl;
        pFile.close();
    }

    else
    {
        cout << "Error: Could not open PatientInfo.txt for writing." << endl;


    }






};

public: void DisplayRecord() 
{

    pFile.open("PatientInfo.txt", ios::in);//reading the file in short deisplaying the file
    if (pFile.is_open())
    {
        string line;
        while (getline(pFile,line)) 
        {
            cout << line << endl;
        }
        pFile.close();

    }
    else
    {
        cout << "Error: Could not open PatientInfo.txt for writing." << endl;
    }



}
public: void PatientMenu() 
{

    
    int choice;
    cout << "Welcome to MuMu hospital system" << endl;
    do {
        cout << "Menu" << endl;
        cout << "1.Enter patient details" << endl;
        cout << "2.Display all hospital records" << endl;
        cout << "3.Exit" << endl;
        cout << "Enter your option: || ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            AddPatientInfo();
            break;
        case 2:
            DisplayRecord();
            break;
        case 3:
            cout << "==You have succesfully exited the loop==" << endl;
            break;
        default:
            cout << "Invalid input enter " << endl;
            break;




        }
    } while (choice != 3);


}
    


};

class Doctor
{
public: static map<int,string> DoctorInfo;

private: string Dname;
private: string Dsurn;
private:   string speciality;
private: int Dage;

public: Doctor()
{



}
public: Doctor(string dname, string dsurn, string spec, int dage) 
{
    this -> Dname = dname;
    this->Dsurn = dsurn;
    this->speciality = spec;
    this->Dage = dage;

    
}
      
public: void AddDoctorInfo()
{
    int i= 1;
    cout << "Enter your name " << endl;
    cin >> Dname;
    cout << "Enter your surname " << endl;
    cin >> Dsurn;
    cout << "Enter your age " << endl;
    cin >> Dage;
    cout << "Enter your profession/speciality" << endl;
    cin >> speciality;

    string DocInfo = "Dname: |" + Dname + "| Surname: " + "| Age: |" + to_string(Dage) + "| Speciality: |" + speciality + " |";

    DoctorInfo.insert({ i, DocInfo });//Add doctor info inside a map the map will behave as a dictionary.
        





}
public: void DisplayDoctorInfo() 
{

    for (const auto & DisInfo : DoctorInfo) 
    {
        cout << "ID " << DisInfo.first << endl;
        cout << "| Information |\n" << DisInfo.second << endl;
        
    }


}

public: void DoctorMenu() 
{
    int choice;
    cout << "Welcome to MuMu hospital Doctor system" << endl;
    do {
        cout << "Menu" << endl;
        cout << "1.Enter Doctos details" << endl;
        cout << "2.Display all the doctor at the hospital" << endl;
        cout << "3.Exit" << endl;
        cout << "Enter your option: || ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            AddDoctorInfo();
            break;
        case 2:
            DisplayDoctorInfo();
            break;
        case 3:
            cout << "==You have succesfully exited the loop==" << endl;
            break;
        default:
            cout << "Invalid input enter " << endl;
            break;




        }
    } while (choice != 3);



}



};
map<int, string> Doctor::DoctorInfo;

class Appointment 
{
    Patient Papp;//Patient appointment
    Doctor Dapp;//Doctor appointment 
private: string Apptime;//The time of the appointment
private: string Dname;
private: string Pname;
private: static vector<string> Appoint;
public: Appointment()
{
 
}
 
    //constructor of the Appointment class to ensure that I can access the private variable without giving the external user access to change the variables
public: Appointment(string apptime,string dname, string pname) 
{
    this->Apptime = apptime;
    this->Dname = dname;
    this->Pname = pname;
    



}
      //Create a method to book/schedule an appointment
public: void PreBookApp() 
{
    cout << "Welcome to the Mumu hospice booking portal" << endl;
    cout << "Before we book, we will display the patients and the doctors available in the system down below" << endl;
    cout << "||Patients Available||" << endl;
    Papp.DisplayRecord();
    cout << "||Doctors Availables||" << endl;
    Dapp.DisplayDoctorInfo();




}
public: void BookApp()
{
    
    cout << "Enter the patient name and surname you wish to schedule an appointment" << endl;
    cin >> Pname;
    cout << "Choose which doctor to schedule the patient too" << endl;
    cin >> Dname;
    cout << "Choose the time of the patient appointment with the doctor" << endl;
    cin >> Apptime;

    string Apt = "Patient name: " + Pname + "| Doctor attending: " + Dname + "|  Appointment Time: " + Apptime + "\n|";

    Appoint.push_back(Apt);


}
public: void DisplayApp()
{
    for (const auto & DisApp : Appoint) 
    {
        cout << "Appointments" << endl;
        cout << DisApp << endl;  

    }




}

public: void AppointMenu()
{
    int choice;
    cout << "Welcome to MuMu hospital Appointment system" << endl;
    do {
        cout << "Menu" << endl;
        cout << "1.Book Appointment details" << endl;
        cout << "2.Display appointment" << endl;
        cout << "3.Exit" << endl;
        cout << "Enter your option: || ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            PreBookApp();
            cout << "======================================================================================" << endl;

            BookApp();
            break;
        case 2:
            DisplayApp();
            break;
        case 3:
            cout << "==You have succesfully exited the loop==" << endl;
            break;
        default:
            cout << "Invalid input enter " << endl;
            break;
        }
    } while (choice != 3);

}


};

vector<string>Appointment::Appoint;

int main()
{
    Patient Pat;
    Doctor Dat;
    Appointment Appt;
    int choice;
    cout << "Welcome to MuMu hospital system" << endl;
    do {
        cout << "Menu" << endl;
        cout << "1.Patient portal" << endl;
        cout << "2.Doctor portal" << endl;
        cout << "3.Appointment portal" << endl;
        cout << "4.Exit" << endl;
        cout << "Enter your option: || ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            Pat.PatientMenu();
            break;
        case 2:
            Dat.DoctorMenu();
            break;
        case 3:
            Appt.AppointMenu();
            break;

        case 4:
            cout << "==You have succesfully exited the loop==" << endl;
            break;
        default:
            cout << "Invalid input enter " << endl;
            break;
        }
    } while (choice != 4);
      
}
