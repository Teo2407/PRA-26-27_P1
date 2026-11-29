#ifndef DRAWING_H
#define DRAWING_H

#include <iostream>
#include "List.h"
#include "Shape.h"
#include "Point2D.h"

class Drawing{
	private:
		List<Shape*>* shapes;
	public:
		Drawing();
		~Drawing(){
			delete shapes;
		}
		void add_front(Shape* shape);
		void add_back(Shape* shape);
		void print_all();
		double get_area_all_circles();
		void move_squares(double incX, double incY);
};
#endif
