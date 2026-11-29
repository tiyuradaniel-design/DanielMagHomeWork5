#ifndef MENU
#define MENU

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

	void displayMenu();

private:
	Canvas _canvas;
	std::vector<Shape*> _shapes;

	void printAllShapes();
	void addShape();
	void clearAllShapes();
};

#endif