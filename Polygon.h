#ifndef POLYGON
#define POLYGON

#include "Shape.h"
#include <vector>

class Polygon : public Shape
{
public:

	// Constructor
	Polygon(std::string type, std::string name);

	// Destructor
	~Polygon();

	// Methods

	// Getters
	std::vector<Point> getPoints();
	double getPerimeter() override;
	void move(Point other) override;
	// override functions if need (virtual + pure virtual)

protected:
	std::vector<Point> _points;
};
#endif