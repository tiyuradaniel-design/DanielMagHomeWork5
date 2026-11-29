#include "Shape.h"
#include "Point.h"
#include "Canvas.h"
#include <string>
#include <iostream>

class Shape
{
public:

	// Constructor
	Shape(std::string name, std::string type)
	{
		this->_name = name;
		this->_type = type;
	}


	// Destructor
	~Shape(){}

	// Getters
	std::string getType()
	{
		return this->_type;
	}
	std::string getName()
	{
		return this->_name;
	}

	// Methods
	virtual double getArea() = 0;
	virtual double getPerimeter() = 0;
	virtual void move(Point other) = 0; // add the Point to all the points of shape
	virtual void printDetails() = 0;

	virtual void draw(const Canvas& canvas) = 0;
	virtual void clearDraw(const Canvas& canvas) = 0;

private:
	std::string _name;
	std::string _type;
};