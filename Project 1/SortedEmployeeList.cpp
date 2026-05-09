// Georgia Harrell
// Implementation file for SortedEmployeeList class.

// This program reads each line of employee data from a file, where each piece of data is separated by space.
// Inserts their information into a sorted linked list and prints the list. (Sorting as they are being inserted.)
// The information being stored includes: employeeId, firstName, lastName, phoneNumber, emailAddress, and salary.

#include "SortedEmployeeList.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>

using namespace std;

	// Default constructor
SortedEmployeeList::SortedEmployeeList()
{
	int length = 0;
	listData = NULL;	
}

	// Deconstructor
SortedEmployeeList::~SortedEmployeeList()
{
    while (listData != NULL) {
        Employee* temp = listData;
        listData = listData->next;
        delete temp;
    }
}
	
	// Add a new employee to the list.
void SortedEmployeeList::AddEmployee(int id, const string& fName, const string& lName, const string& phone, const string& email, double pay)
{
    Employee* newEmployee = new Employee {id, fName, lName, phone, email, pay, NULL};	// Create new employee
		
	if(listData == NULL || listData->employeeId > newEmployee->employeeId)				// If the current employeeId is greater than the newEmployee employeeId
	{
		newEmployee->next = listData;				// Insert new employe
		listData = newEmployee;
		length++;
	}
	else
	{
		currentPos = listData;						// Traverse list until next employeeId is greater that newEmployee employeeId.
		while(currentPos->next != NULL && currentPos->next->employeeId < newEmployee->employeeId)
			{									
				currentPos = currentPos->next;			
			}
		newEmployee->next = currentPos->next;		// Insert new employee
		currentPos->next = newEmployee;
		length++;	
	}	
}
	// Display List
void SortedEmployeeList::DisplayList() const 
{
	Employee *currentPos = listData;
    while (currentPos != NULL) {					// While end of list not reached, print employee data
    	cout << fixed << setprecision(2);
        cout << left << setw(5) << currentPos->employeeId << " " << left << setw(9) << currentPos->firstName << " " << left << setw(12) << currentPos->lastName << " "
                  << left << setw(12) << currentPos->phoneNumber << " " << left << setw(35) << currentPos->emailAddress << " " << left << "$"<< setw(8) << currentPos->salary << endl;
        currentPos = currentPos->next;				// Next employee
    }
}

	// Read Data From a File
void SortedEmployeeList::ReadDataFromFile(const string& employeeData) 
{
    ifstream inFile(employeeData);

    if (!inFile) 
	{													// If the file does not exist, print message.
        cerr << "Unable to open file " << employeeData << endl;
        return;
    }

    string line;
    while (getline(inFile, line)) 
	{									
        stringstream ss(line);        
        int employeeId;						// Variables for employee data
        string firstName;
		string lastName;
		string phoneNumber;
		string emailAddress;
        double salary;
        
        ss >> employeeId >> firstName >> lastName >> phoneNumber >> emailAddress >> salary;
        AddEmployee(employeeId, firstName, lastName, phoneNumber, emailAddress, salary);
    }

    inFile.close();							// Close file
}

	// Determine whether the list is full or not.
bool SortedEmployeeList::IsFull() const
{
	Employee *location;
	try										// If a new employee can be added, the list is not full.
	{
		location = new Employee;
		delete location;		
		cout << endl << "The list is not full." << endl;
		return false;
	}
	catch(bad_alloc exception)	
	{
		return true;
	}
}

	// Return length of list
int SortedEmployeeList::GetLength() const
{
	cout << endl << "The list contains " << length << " employees." << endl;
	return length;
}

	// Empty the list
void SortedEmployeeList::MakeEmpty()
{
	Employee *temp;
	while(listData != NULL)
	{
		temp = listData;
		listData = listData->next;
		delete temp;
	}
	length = 0;
	cout << endl << "The list has been emptied." << endl;
}

	// Make the current position the beginning of the list
void SortedEmployeeList::ResetList()
{
	currentPos = NULL;
}

int main() {
    SortedEmployeeList list;							// New list
    list.ReadDataFromFile("EmployeeDataset.txt");		// Read employee data from file
    list.ResetList();									// Go to the beginning of the list
    list.DisplayList();									// Display list on the screen
	list.GetLength();									// Get length of the list
	list.IsFull();										// Determine if the list is full
	//list.MakeEmpty();									// Empty the list
	//list.GetLength();
	
    return 0;
}
