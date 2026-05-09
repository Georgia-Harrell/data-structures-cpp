// Georgia Harrell
// Specification file for Shooter and ShootingRange classes

#ifndef SHOOTINGRANGE_H							// If ShootingRange class does not exist, create it
#define SHOOTINGRANGE_H

#include <string>
#include <queue>

using namespace std;

	// Create class for Shooter
class Shooter 
{
	public:										// Public member functions
	    Shooter(string name, int bullets);
	    void shooting();
	    string getName() const;
	    int getQuantity() const;
	    void display() const;
	    
	private:									// Private member functions
	    string name;
	    int bulletCount;
	    int initialBulletCount;
};

	// Create class for ShootingRange
class ShootingRange 
{
	public:
	    void Enqueue(Shooter shooter);
	    Shooter Dequeue();
	    bool IsEmpty() const;
	    
	private:
	    queue<Shooter> queue;
};
#endif
