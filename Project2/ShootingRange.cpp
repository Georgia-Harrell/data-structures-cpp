// Georgia Harrell
// Implementation file for ShootingRange class

// This program reads each line of shooter data from a file.
// Creates shooter objects for each shooter, inserts the objects into the shootingRange queue, and displays the status.
// Shooting starts and each shooter shoots one time and, if they have remaining bullet, are sent back to the end of the queue.
// When they run out of bullets a message is displayed saying that shooter is complete.
// When all shooters are complete, a message is displayed and the program in ended.
  
#include "ShootingRange.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

	// Shooter class methods
	// Default constructor
Shooter::Shooter(string name, int bullets) : name(name), bulletCount(bullets), initialBulletCount(bullets) {}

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
void ShootingRange::Enqueue(Shooter shooter) 
{
    queue.push(shooter);
}

	// Remove shooter from the queue
Shooter ShootingRange::Dequeue() 
{
    Shooter shooter = queue.front();
    queue.pop();
    return shooter;
}

	// Check if queue is empty
bool ShootingRange::IsEmpty() const 
{
    return queue.empty();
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
    ShootingRange shootingRange;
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
        Shooter currentShooter = shootingRange.Dequeue();
        currentShooter.shooting();
        currentShooter.display();

        // If the shooter still has bullets, put them back in the queue
        if (currentShooter.getQuantity() > 0) 
		{
            shootingRange.Enqueue(currentShooter);
        }
    }
    cout << endl << "All shooters have finished shooting." << endl;
}

int main() {
    simulateShootingQueue("Week3-bulletCount.txt");
    return 0;
}
