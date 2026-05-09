// Georgia Harrell
// Implementation file for ShootingRange class

// This program reads each line of shooter data from a file.
// Creates shooter objects for each shooter, inserts the objects into the shootingRange queue, and displays the status.
// Shooting starts and each shooter shoots one time and, if they have remaining bullet, are sent back to the end of the queue.
// When they run out of bullets a message is displayed saying that shooter is complete.
// When all shooters are complete, a message is displayed and the program in ended.
  
#include "ShootingRangeQueue.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <stdexcept>

using namespace std;

	// Shooter class methods
	// Default constructor
Shooter::Shooter() : name(""), bulletCount(0), initialBulletCount(0), next(NULL) {}

Shooter::Shooter(string name, int bullets) : name(name), bulletCount(bullets), initialBulletCount(bullets), next(NULL) {}

	// Decrease bulletCount
void Shooter::shooting() 
{
    if (bulletCount > 0) 
	{
        bulletCount--;
    }
}

	// Access shooters name
string Shooter::getName() const 
{
    return name;
}

	//Access shooters bulletCount
int Shooter::getQuantity() const 
{
    return bulletCount;
}

	// Display shooter status
void Shooter::display() const 
{
	if(bulletCount > 0)
	{
	cout << "Shooter: " << setw(10) << name << left << setw(35) << " has taken a shot. Remaining Bullets: " << left << setw(2) << bulletCount << " out of " << left << setw(3) << initialBulletCount << left << "  " << name << " sent back to end of queue." << endl;
	}
	else
	{
		cout << "Shooter: " << setw(10) << name << left << setw(35) << " has taken a shot. Remaining Bullets: " << left << setw(2) << bulletCount << " out of " << left << setw(3) << initialBulletCount << left << "  " << name << left << " has completed shooting." << endl;
	}
}

	// ShootingRange class methods
	// Add shooter to the queue
ShootingRangeQueue::ShootingRangeQueue() : front(NULL), rear(NULL) {}


ShootingRangeQueue::~ShootingRangeQueue()
{
	MakeEmpty();
}

void ShootingRangeQueue::MakeEmpty()
{
	Shooter* temp;
	
	while(front != NULL)
	{
		temp = front;
		front = front->next;
		delete temp;
	}
	rear = NULL;
}

void ShootingRangeQueue::Enqueue(Shooter shooter) 
{
    if (IsFull())
    {
    	throw FullQueue();
	}
	else
	{
		Shooter* newShooter = new Shooter(shooter);

		if(rear == NULL)
		{
			front = newShooter;
		}
		else
		{
			rear->next = newShooter;		
		}
		rear = newShooter;
	}
}

	// Remove shooter from the queue
void ShootingRangeQueue::Dequeue(Shooter& shooter) 
{
	if(IsEmpty())
	{
		throw EmptyQueue();
	}
	
	Shooter* temp = front;
	shooter = *front;
	front = front->next;
	
	if(front == NULL)
	{
		rear = NULL;
	}
	delete temp;
}

	// Check if queue is empty
bool ShootingRangeQueue::IsEmpty() const 
{
    return (front == NULL);
}

bool ShootingRangeQueue::IsFull() const
{
	Shooter* location;
	try
	{
		location = new Shooter();
		delete location;
		return false;
	}
	catch(bad_alloc exception)
	{
		return true;
	}
}

	// Simulate a shootingRange queue
void simulateShootingQueue(const string& shooterData) 
{
    ifstream inFile(shooterData);
    if (!inFile) 
	{
        cerr << "Error opening file: " << shooterData << endl;
        return;
    }
		// Create a shootingRange
    ShootingRangeQueue shootingRange;
    string name;
    int bullets;

    	// Read the input file and add each to the queue
    while (inFile >> name >> bullets) 
	{
        shootingRange.Enqueue(Shooter(name, bullets));
        
        cout << fixed << setprecision(2);
        cout << "Shooter: " << left << setw(10) << name  << " added to the queue. " << left << setw(20)<< "Remaining Bullets: " << bullets << endl;
    }
	cout << endl << "All shooters have been added to the queue...commence shooting!" << endl << endl;
    inFile.close();

    // Simulate the shooting process
    while (!shootingRange.IsEmpty())
	{
        Shooter currentShooter;
		shootingRange.Dequeue(currentShooter);
        currentShooter.shooting();
        
        if (currentShooter.getQuantity() == 0)
        {
			currentShooter.display();
		}

        // If the shooter still has bullets, put them back in the queue
		if (currentShooter.getQuantity() > 0) 
		{	
			currentShooter.display();
			shootingRange.Enqueue(currentShooter);
		}
	} 
    cout << endl << "All shooters have finished shooting." << endl;
}

int main() {
    simulateShootingQueue("Week3-bulletCount.txt");
    return 0;
}