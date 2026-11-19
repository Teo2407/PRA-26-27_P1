#ifndef LIST_LINKED_H
#define LIST_LINKED_H

#include <ostream>
#include <stdexcept>
#include "List.h"
#include "Node.h"

template <typename T>
class ListLinked : public List<T> {
	private:
Node<T>* first;
int n;
	public:
ListLinked(){
	first = nullptr;
	n=0;
}
int size(){
	return n;
}
~ListLinked(){
	Node<T>* aux;
	for(int i=0; i<n;i++){
	aux=first->next;
	delete first;
	first=aux;
	}
}
T operator[] (int pos){
	if(pos < 0 || pos>this->size()-1){
		throw std::out_of_range("Posicion fuera del intervalo\n");
	}
	Node<T>* aux = first;
	for(int i=0;i < pos; i++){
		aux = aux->next;
		
	}
	return aux -> data;
}
friend std::ostream& operator<<(std::ostream &out, ListLinked &list){
	Node<T>* aux = list.first;
	while(aux != nullptr){
		out <<aux->data<<" ";
		aux=aux->next;
	}
	return out;
}
};
#endif 
