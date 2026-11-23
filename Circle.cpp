#include <cmath>
#include <iostream>
#include "Circle.h"

Circle::Circle() : Shape() , center(0,0), radius(1.0){}
Circle::Circle(std::string color, Point2D center, double radius) : Shape(color), center(center), radius(radius){}
Point2D Circle::get_center() const{
	return this->center;
}
void Circle::set_center(Point2D p){
	this->center=p;
}
double Circle::get_radius() const{
	return this->radius;
}
void Circle::set_radius(double r){
	radius=r;
}
double pi=3.141592;
double Circle::area() const{
	double area=pi*pow(radius,2);
	return area;
}
double Circle:: perimeter()const{
	double perimetro=2*pi*radius;
	return perimetro;
}
void Circle:: translate(double incX, double incY){
	center.x += incX;
	center.y += incY;
}
void Circle :: print(){
	std::cout<<"[Circle: color = "<<get_color()<<"; "<<"center = "<<get_center()<<"; "<<"radius = "<<get_radius()<<"]";
}
std::ostream& operator<<(std::ostream &out,const Circle &c){
	out<<"[Circle: color = "<<c.get_color()<<"; "<<"center = "<<c.get_center()<<"; "<<"radius = "<<c.get_radius()<<"]";
	return out;
}

