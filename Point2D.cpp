#include <ostream>
#include <cmath>
#include "Point2D.h"

Point2D::Point2D(double x, double y){
	this->x=x;
	this->y=y;
}
double Point2D::distance(const Point2D &a,const  Point2D &b) {
    double dist = sqrt(pow(a.x-b.x,2)+pow(a.y-b.y,2));
    return dist;
}

bool Point2D::operator==(const Point2D &other) {
    if(this->x == other.x && this->y == other.y){
 	    return true;
    }
    else{
            return false;
    }
}

bool Point2D::operator!=(const Point2D &other) {
    if(this->x == other.x ||  this->y == other.y){
            return false;
    }
    else{
            return true;
    }

}

std::ostream& operator<<(std::ostream &out, const Point2D &p) {
    out<<"("<<p.x<<", "<<p.y<<")"<<std::endl;
    return out;
}
