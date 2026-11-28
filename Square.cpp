#include <iostream>
#include <stdexcept>
#include "Square.h"

Square::Square() : Rectangle(){
	vs[0] = Point2D(-1,1);
	vs[1] = Point2D(1,1);
	vs[2] = Point2D(1,-1);
	vs[3] = Point2D(-1,-1);
}
bool Square::check(Point2D* vertices){
        double d0 = Point2D::distance(vertices[0],vertices[1]);
        double d1 = Point2D::distance(vertices[1], vertices[2]);
        double d2 = Point2D::distance(vertices[2], vertices[3]);
        double d3 = Point2D::distance(vertices[3], vertices[0]);
        if(d0 == d1 && d1 == d2 && d2 == d3 && d3 == d0){
               return true;
        }
        else{
                return false;
        }
}
	
Square::Square(std::string color, Point2D* vertices) : Rectangle(color,vertices){
	if(check(vertices) == false){
		throw std::invalid_argument("vertices no conforman cuadrado valido");
	}
}
void Square::set_vertices(Point2D* vertices){
	if(check(vertices) == false){
		throw std::invalid_argument("Vertices no conforman un cuadrado valido");
	}
	for(int i=0; i<4; i++){
		vs[i] = vertices[i];
	}
}
std::ostream& operator<<(std::ostream &out, const Square &s){
	out<< "[Square: color = "<<s.color<<"; "<<"v0 = "<<s.vs[0]<<"; "<<"v1 = "<<s.vs[1]<<"; "<<"v2 = "<<s.vs[2]<<"; "<<"v3 = "<<s.vs[3]<<"]";
	return out;
}
void Square::print(){
	std::cout<<*this;
}
