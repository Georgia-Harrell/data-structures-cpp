// Georgia Harrell
// Specification file for SortedEmployeeList class

#ifndef SORTEDEMPLOYEELIST_H						// If Employee class does not exist, create it
#define SORTEDEMPLOYEELIST_H

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

	// Employee structure declaration
struct Employee;

	// Create class for SortedEmployeeList
class SortedEmployeeList 
{
	public:								// Public member functions
	    SortedEmployeeList();
	    ~SortedEmployeeList();
	    void AddEmployee(int id, const string& firstName, const string& lastName, const string& phoneNumber, const string& email, double salary);
	    void DisplayList() const;
	    void ReadDataFromFile(const string& filename);
		bool IsFull() const;
		int GetLength() const;
		void MakeEmpty();
		void ResetList();
		
	private:							// Private member functions
	    Employee *listData;				// Pointer to employee data
	    int length;						// Variable to track the length of the list
	    Employee *currentPos;			// Pointer for the currentPos
};

	// Create Employee structure to hold each of their data
struct Employee
{				
	int employeeId;
    string firstName;
    string lastName;
    string phoneNumber;
    string emailAddress;
    double salary;
    Employee *next;
};
#endif
