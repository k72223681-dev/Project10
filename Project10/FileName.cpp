#include<iostream>
#include <string>
using namespace std;

class Transport
{
protected:
	string name;
	string color;
	double speed;
	int numSeats;
public:
	Transport() { speed = 0.0; numSeats = 0; }
	Transport(string n, string c, double s, int nums)
	{
		name = n;
		color = c;
		speed = s;
		numSeats = nums;
	}

	void SetName(string n)
	{
		name = n;
	}
	string GetName()
	{
		return name;
	}

	void SetColor(string c)
	{
		color = c;
	}
	string GetColor()
	{
		return color;
	}

	void SetMaxSpeed(double s)
	{
		speed = s;
	}
	double GetMaxSpeed()
	{
		return speed;
	}

	void SetMaxNumSeats(int nums)
	{
		numSeats = nums;
	}
	double GetNumSeats()
	{
		return numSeats;
	}

	void Print()
	{
		cout << "Name: " << name << "\tColor: " << color << "\tSpeed: " << speed << "\tNumder of seats: " << numSeats << endl;
	}
};
class Bike : public Transport
{

};
int main()
{
	Transport obj1("Car", "Black", 185.8, 5);
	obj1.Print();
	Transport obj2("e-bike", "Bly", 25, 1);
}