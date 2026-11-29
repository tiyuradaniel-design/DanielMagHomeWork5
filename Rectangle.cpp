#include "Rectangle.h"
#include "Polygon.h"

namespace myShapes
{
	// Calling it MyRectangle becuase Rectangle is taken by global namespace.
	class Rectangle : public Polygon
	{
	public:

		// Constructor
		// There's a need only for the top left corner 
		Rectangle(Point a, double length, double width, std::string type, std::string name)
			: Polygon(type, name)
		{
			if (width <= 0 || length <= 0)
			{
				std::cout << "Error: Width and Length must be greater than 0." << std::endl;
				exit(1);
			}
			this->_points.push_back(a);
			this->_points.push_back(Point(a.getX() + length, a.getY()));
			this->_points.push_back(Point(a.getX() + length, a.getY() + width));
			this->_points.push_back(Point(a.getX(), a.getY() + width));
		}

		// Destructor
		~Rectangle();

		// Methods
		void draw(const Canvas& canvas) override
		{
			canvas.draw_rectangle(_points[0], _points[2]);
		}
		void clearDraw(const Canvas& canvas) override
		{
			canvas.clear_rectangle(_points[0], _points[2]);
		}

		// override functions if need (virtual + pure virtual)
		double getArea() override
		{
			return this->_points[1].distance(this->_points[0]) * this->_points[2].distance(this->_points[1]);
		}
		double getPerimeter() override
		{
			return 2 * (this->_points[1].distance(this->_points[0]) + this->_points[2].distance(this->_points[1]));
		}
		void move(Point other) override
		{
			for (size_t i = 0; i < this->_points.size(); i++)
			{
				this->_points[i] += other;
			}
		}

		// Add Fields if necessary
	};
};

void myShapes::Rectangle::draw(const Canvas& canvas)
{
	canvas.draw_rectangle(_points[0], _points[1]);
}

void myShapes::Rectangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_rectangle(_points[0], _points[1]);
}


