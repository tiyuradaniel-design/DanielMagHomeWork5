#include "Arrow.h"

#include "Shape.h"

class Arrow : public Shape
{
public:

	// Constructor
	Arrow(Point a, Point b, std::string type, std::string name)
		: Shape(name, type)
	{
		this->_source = a;
		this->_destination = b;
	}

	// Destructor
	~Arrow(){}

	// Getters
	Point getSource()
	{
		return this->_source;
	}
	Point getDestination()
	{
		return this->_destination;
	}
	double getArea() override
	{
		return 0;
	}
	double getPerimeter() override
	{
		return this->_source.distance(this->_destination);
	}
	void move(Point other) override // add the Point to all the points of shape
	{
		this->_source += other;
		this->_destination += other;
	}
	// Methods
	void draw(const Canvas& canvas) override
	{
		canvas.draw_arrow(this->_source, this->_destination);
	}
	void clearDraw(const Canvas& canvas) override
	{
		canvas.clear_arrow(this->_source, this->_destination);
	}

	// override functions if need (virtual + pure virtual)

private:
	Point _source;
	Point _destination;
};


void Arrow::draw(const Canvas& canvas)
{
	canvas.draw_arrow(_source, _destination);
}
void Arrow::clearDraw(const Canvas& canvas)
{
	canvas.clear_arrow(_source, _destination);
}