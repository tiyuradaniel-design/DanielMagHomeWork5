#ifndef SHAPE
#define SHAPE

#include "Point.h"
#include "Canvas.h"
#include <string>

class Shape 
{
public:

	// Constructor
	Shape(std::string name, std::string type);

	// Destructor
	~Shape();

	// Getters
	std::string getType();
	std::string getName();

	// Methods
	double getArea();
	double getPerimeter();
	void move(Point other); // add the Point to all the points of shape
	void printDetails() ;

	virtual void draw(const Canvas& canvas) = 0;
	virtual void clearDraw(const Canvas& canvas) = 0;

private:
	std::string _name;
	std::string _type;
};

#endif