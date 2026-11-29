#include "Circle.h"
#include "Shape.h"
#include "Point.h"
#include <iostream>

#define PI 3.14

class Circle : public Shape
{
private:
	Point _center;
	double _radius;
public:

	// Constructor
	Circle(Point center, double radius, std::string type, std::string name) 
		: Shape(name, type)
	{
		if (radius <= 0)
		{
			std::cout << "Error: Radius must be greater than 0." << std::endl;
			exit(1);
		}
		this->_center = center;
		this->_radius = radius;
	}

	// Destructor
	~Circle();

	// Getters
	Point getCenter()
	{
		return this->_center;
	}
	double getRadius()
	{
		return this->_radius;
	}

	// Methods
	void draw(const Canvas& canvas) override
	{
		canvas.draw_circle(this->_center, this->_radius);
	}
	void clearDraw(const Canvas& canvas) override
	{
		canvas.clear_circle(this->_center, this->_radius);
	}

	// add fields
	// override functions if need (virtual + pure virtual)
	double getArea() override
	{
		return PI * this->_radius * this->_radius;
	}
	double getPerimeter() override
	{
		return 2 * PI * this->_radius;
	}
	void move(Point other) override
	{
		this->_center += other;
	}

};

void Circle::draw(const Canvas& canvas)
{
	canvas.draw_circle(getCenter(), getRadius());
}

void Circle::clearDraw(const Canvas& canvas)
{
	canvas.clear_circle(getCenter(), getRadius());
}


