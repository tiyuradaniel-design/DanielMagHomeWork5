#ifndef CIRCLE
#define CIRCLE

#include "Shape.h"
#include "Point.h"

#define PI 3.14

class Circle : public Shape
{
private:
	Point _center;
	double _radius;
public:

	// Constructor
	Circle(Point center, double radius, std::string type, std::string name);

	// Destructor
	~Circle();

	// Getters
	Point getCenter();
	double getRadius();

	// Methods
	void draw(const Canvas& canvas) override;
	void clearDraw(const Canvas& canvas) override;

	// add fields
	// override functions if need (virtual + pure virtual)
	virtual	double getArea() = 0;
	virtual double getPerimeter() = 0;
	virtual void move(Point other) = 0;

};

#endif