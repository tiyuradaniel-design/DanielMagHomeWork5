#include "Triangle.h"
#include "Polygon.h"
#include <string>
#include <iostream>

class Triangle : public Polygon
{
public:

	// Constructor
	Triangle(Point a, Point b, Point c, std::string type, std::string name)
		: Polygon(type, name)
	{
		if (!((b.getX() - a.getX()) * (c.getY() - a.getY()) - (b.getY() - a.getY()) * (c.getX() - a.getX()) != 0.0))
		{
			std::cout << "Error: The three points are collinear." << std::endl;
			exit(1);
		}
		this->_points.push_back(a);
		this->_points.push_back(b);
		this->_points.push_back(c);
	}

	// Destructor
	~Triangle();

	// Methods
	void draw(const Canvas& canvas) override
	{
		canvas.draw_triangle(this->_points[0], this->_points[1], this->_points[2]);
	}
	void clearDraw(const Canvas& canvas) override
	{
		canvas.clear_triangle(this->_points[0], this->_points[1], this->_points[2]);
	}

	// override functions if need (virtual + pure virtual)
	double getArea() override
	{
		double a = this->_points[0].distance(this->_points[1]);
		double b = this->_points[1].distance(this->_points[2]);
		double c = this->_points[2].distance(this->_points[0]);
		double s = (a + b + c) / 2;
		return std::sqrt(s * (s - a) * (s - b) * (s - c));
	}
	double getPerimeter() override
	{
		double a = this->_points[0].distance(this->_points[1]);
		double b = this->_points[1].distance(this->_points[2]);
		double c = this->_points[2].distance(this->_points[0]);
		return a + b + c;
	}
	void move(Point other) override
	{
		for (size_t i = 0; i < this->_points.size(); i++)
		{
			this->_points[i] += other;
		}
	}

};

void Triangle::draw(const Canvas& canvas)
{
	canvas.draw_triangle(_points[0], _points[1], _points[2]);
}

void Triangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_triangle(_points[0], _points[1], _points[2]);
}
