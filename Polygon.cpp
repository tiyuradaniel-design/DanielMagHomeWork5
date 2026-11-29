#include "Polygon.h"
#include "Shape.h"
#include <iostream>

class Polygon : public Shape
{
public:

	// Constructor
	Polygon(std::string type, std::string name)
		: Shape(name, type)
	{}

	// Destructor
	~Polygon(){}

	// Methods

	// Getters
	std::vector<Point> getPoints()
	{
		return this->_points;
	}	
	double getPerimeter() override
	{
		double perimeter = 0;
		for (size_t i = 0; i < _points.size(); i++)
		{
			perimeter += _points[i].distance(_points[(i + 1) % _points.size()]);
		}
		return perimeter;
	}	
	void move(Point other) override
	{
		for (size_t i = 0; i < _points.size(); i++)
		{
			_points[i] += other;
		}
	}
	// override functions if need (virtual + pure virtual)

protected:
	std::vector<Point> _points;
};