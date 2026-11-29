#include <iostream>
#include "Drawing.h"
#include "ListArray.h"
#include "ListLinked.h"
#include "Circle.h"
#include "Square.h"
#include "ListArray.h"

Drawing::Drawing(){
	shapes = new ListArray<Shape*>();
}
void Drawing::add_front(Shape* shape){
	shapes->prepend(shape);
}
void Drawing::add_back(Shape* shape){
	shapes->append(shape);
}
void Drawing::print_all(){
	std::cout<<"Dibujando contenido: "<<std::endl;
	for(int i=0; i <shapes->size();i++){
		shapes->get(i)->print();
		std::cout<<std::endl;
	}
}
double Drawing::get_area_all_circles(){
	double area_total = 0.0;
	for(int i=0; i< shapes->size();i++){
		Circle* c =dynamic_cast<Circle*>(shapes->get(i));
		if(c != nullptr){
		area_total = area_total + c->area();
		}
	}
	return area_total;
}
void Drawing::move_squares(double incX,double incY){
	for(int i=0; i<shapes->size(); i++){
		Square* s = dynamic_cast<Square*>(shapes->get(i));
		if(s != nullptr){
			s->translate(incX,incY);
		}
	}
}
