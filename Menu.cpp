#include "Menu.h"
#include "Shape.h"
#include "Canvas.h"
#include <vector>
#include <iostream>
#include <string>
#include "Triangle.h"
#include "Circle.h"
#include "Arrow.h"
#include "Rectangle.h"


class Menu
{
public:

	Menu();

	~Menu();

	void displayMenu()
	{
		while (true)
		{
			std::cout << "=== Menu ===" << std::endl;
			std::cout << "1. Add new Shape" << std::endl;
			std::cout << "2. Shape usage" << std::endl;
			std::cout << "3. Clear All Shapes" << std::endl;
			std::cout << "4. Exit" << std::endl;
			int choosing = 0;
			std::cout << "Enter an option: " << std::endl;
			std::cin >> choosing;
			while (choosing > 1 && choosing < 4)
			{

				std::cout << "Wrong parameter, Enter an option: " << std::endl;
				std::cin >> choosing;
			}
			if (choosing == 1)
			{
				addShape();
			}
			else if (choosing == 2)
			{
				printAllShapes();
				std::cout << "Choose shape for work" << std::endl;
				int shape = -1;
				std::cin >> shape;
				while (!(shape >= 0 && shape <= _shapes.size()))
				{
					std::cout << "Wrong parameter, Choose shape for work" << std::endl;
					shape = -1;
					std::cin >> shape;
				}
				std::cout << "=== Shape menu ===" << std::endl;
				std::cout << "1. Move the Shape" << std::endl;
				std::cout << "2. Get parrameters" << std::endl;
				std::cout << "3. Clear this Shapes" << std::endl;
				std::cout << "Enter an option: " << std::endl;
				int ans = 0;
				std::cin >> ans;
				while (!(ans > 0 && ans < 4))
				{
					std::cout << "Wrong parameter, Enter an option: " << std::endl;
					std::cin >> ans;
				}
				if (ans == 1)
				{
					int x = 0, y = 0;
					std::cout << "Enter x" << std::endl;
					std::cin >> x;
					std::cout << "Enter y" << std::endl;
					std::cin >> y;
					_shapes[shape]->move(Point(x, y));
				}
				if (ans == 2)
				{
					std::cout << "area: " << _shapes[shape]->getArea() << " perimeter: " << _shapes[shape]->getPerimeter() << std::endl;
				}
				if (ans == 3)
				{
					delete _shapes[shape];
					_shapes.erase(_shapes.begin() + shape);

				}
				
			}
			else if (choosing == 3)
			{
				char c = 0;
				std::cout << "You sure?:(y) " << std::endl;
				std::cin >> c;
				if (c == 'y')
				{
					clearAllShapes();
				}
			}
			else if (choosing == 4)
			{
				char c = 0;
				std::cout << "You sure?:(y) " << std::endl;
				std::cin >> c;
				if (c == 'y')
				{
					std::cout << "Good bye" << std::endl;
					clearAllShapes();
					break;
				}
			}
		}
	}


	// more functions..

private:
	Canvas _canvas;
	// define a vector that contains the shapes
	std::vector<Shape*> _shapes;

	void printAllShapes()
	{
		for (size_t i = 0; i < _shapes.size(); i++)
		{
			std::cout << i << ": " << "name: " << _shapes[i]->getName() << " type: " << _shapes[i]->getType() << std::endl;
		}
	}

	void addShape()
	{
		std::cout << "1 -> Arrow" << std::endl;
		std::cout << "2 -> Circl" << std::endl;
		std::cout << "3 -> Triangle" << std::endl;
		std::cout << "4 -> Rectengle" << std::endl;
		int ans = 0;
		std::cout << "Enter an option from list: " << std::endl;
		std::cin >> ans;
		while (!(ans > 0 && ans < 5))
		{

			std::cout << "Wrong parameter, Enter an option from list: " << std::endl;
			std::cin >> ans;
		}
		if (ans == 1)
		{
			int x = 0, y = 0;
			std::string name = "";
			std::cout << "Enter 1 x" << std::endl;
			std::cin >> x;
			std::cout << "Enter 1 y" << std::endl;
			std::cin >> y;
			Point p1(x, y);
			std::cout << "Enter 2 x" << std::endl;
			std::cin >> x;
			std::cout << "Enter 2 y" << std::endl;
			std::cin >> y;
			Point p2(x, y);
			std::cout << "Enter name" << std::endl;
			std::cin >> name;
			Arrow* A = new Arrow(p1, p2, "Arrow", name);
			_shapes.push_back(A);
		}
		else if (ans == 2)
		{
			int x = 0, y = 0;
			double r = 0;
			std::string name = "";
			std::cout << "Enter x" << std::endl;
			std::cin >> x;
			std::cout << "Enter y" << std::endl;
			std::cin >> y;
			Point p(x, y);
			std::cout << "Enter radius" << std::endl;
			std::cin >> r;
			std::cout << "Enter name" << std::endl;
			std::cin >> name;
			Circle* c = new Circle(p, r, "Circle", name);
			_shapes.push_back(c);
		}
		else if (ans == 3)
		{
			int x = 0, y = 0;
			std::string name = "";
			std::cout << "Enter 1 x" << std::endl;
			std::cin >> x;
			std::cout << "Enter 1 y" << std::endl;
			std::cin >> y;
			Point p1(x, y);
			std::cout << "Enter 2 x" << std::endl;
			std::cin >> x;
			std::cout << "Enter 2 y" << std::endl;
			std::cin >> y;
			Point p2(x, y);
			std::cout << "Enter 3 x" << std::endl;
			std::cin >> x;
			std::cout << "Enter 3 y" << std::endl;
			std::cin >> y;
			Point p3(x, y);
			std::cout << "Enter name" << std::endl;
			std::cin >> name;
			Triangle* t = new Triangle(p1, p2, p3, "Triangle", name);
			_shapes.push_back(t);
		}
		else
		{
			int x = 0, y = 0;
			double length = 0, width = 0;
			std::string name = "";
			std::cout << "Enter x" << std::endl;
			std::cin >> x;
			std::cout << "Enter y" << std::endl;
			std::cin >> y;
			Point p(x, y);
			std::cout << "Enter length" << std::endl;
			std::cin >> length;
			std::cout << "Enter width" << std::endl;
			std::cin >> width;
			std::cout << "Enter name" << std::endl;
			std::cin >> name;
			myShapes::Rectangle* r = new myShapes::Rectangle(p, length, width, "Rectangle", name);
			_shapes.push_back(r);
		}

	}

	void clearAllShapes()
	{
		for (int i = 0; i < _shapes.size(); i++)
		{
			delete _shapes[i];
		}
		_shapes.clear();
	}
};