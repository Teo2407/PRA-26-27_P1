#ifndef Square_h
#define Square_h

#include <iostream>
#include "Rectangle.h"

class Square : public Rectangle{
	private:
		static bool check(Point2D* vertices); 
	public:
		Square();
		Square(std::string color, Point2D* vertices);
		~Square(){
			delete[] vs;
		}
		friend std::ostream& operator<<(std::ostream &out, const Square &square);
		void set_vertices(Point2D* vertices) override;
		void print() override;
};
#endif
