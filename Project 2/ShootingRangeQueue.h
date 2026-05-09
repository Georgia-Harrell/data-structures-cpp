// Georgia Harrell
// Specification file for Shooter and ShootingRange classes

#ifndef SHOOTINGRANGEQUEUE_H							// If ShootingRange class does not exist, create it
#define SHOOTINGRANGEQUEUE_H

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

class FullQueue {};

class EmptyQueue{};

	// Create class for Shooter
class Shooter 
{
	public: 									// Public member functions
	    Shooter();
		Shooter(string name, int bullets);
	    void shooting();
	    string getName() const;
	    int getQuantity() const;
	    void display() const;
	    Shooter* next;
			    
	private:									// Private member functions
	    string name;
	    int bulletCount;
	    int initialBulletCount;
};

	// Create class for ShootingRange
class ShootingRangeQueue
{
	public:
		ShootingRangeQueue();
		~ShootingRangeQueue();
		void MakeEmpty();
	    void Enqueue(Shooter shooter);
	    void Dequeue(Shooter& shooter);
	    bool IsEmpty() const;
	    bool IsFull() const;
	    
	private:
	    Shooter* front;
	    Shooter* rear;
};
#endif