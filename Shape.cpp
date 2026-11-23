#include "Shape.h"
#include <stdexcept>
#include <string>

Shape::Shape() : color("red") {

}

Shape::Shape(std::string color) {
	if(color=="" || color ==" "){
		throw std::invalid_argument("color no valido");
	}
	this->color = color;
}

std::string Shape::get_color() const {
	return color;
}
void Shape::set_color(std::string c) {
	if(c != "red" && c != "blue" && c != "green"){
		throw std::invalid_argument("color no valido");
	}
	this->color=c;
}
