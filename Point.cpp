#include "Point.h"
#include <iostream>

class Point
{
private:
	double _x;
	double _y;
public:

	// Constructors
	Point() // initialize values to 0
	{
		_x = 0;
		_y = 0;
	}
	Point(double x, double y)
	{
		this->_x = x;
		this->_y = y;
	}

	// Destructor
	~Point() {}

	// Operators
	Point operator+(const Point& other) const
	{
		return Point(this->_x + other._x, this->_y + other._y);
	}
	Point& operator+=(const Point& other)
	{
		this->_x += other._x;
		this->_y += other._y;
		return *this;
	}

	// Getters
	double getX() const
	{
		return _x;
	}
	double getY() const
	{
		return _y;
	}

	// Methodsr
	double distance(Point& other)
	{
		double dx = this->_x - other._x;
		double dy = this->_y - other._y;
		return std::sqrt(dx * dx + dy * dy); 
	}
};