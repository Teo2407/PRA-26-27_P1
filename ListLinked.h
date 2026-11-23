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
		throw std::out_of_range("Posicion invalida");
	}
	Node<T>* aux = first;
	for(int i=0;i < pos; i++){
		aux = aux->next;
		
	}
	return aux -> data;
}
friend std::ostream& operator<<(std::ostream &out, ListLinked &list){
	Node<T>* aux = list.first;
	std::cout<<"List => []\n"<<std::endl;
	while(aux != nullptr){
		out<<" " <<aux->data<<"\n";
		aux=aux->next;
	}
	return out;
}
bool empty() override{
	if(n==0){
		return true;
	}
	else{
		return false;
	}
}
T get(int pos) override{
	return (*this)[pos];	
}
int search(T e) override{
	Node<T>* aux = first;
	for(int i=0; i<n ; i++){
		if(aux->data == e){
			return i;
		}
		aux=aux->next;
	}
	return -1;
}
T remove(int pos) override{
	if(pos<0 || pos>=n){
		throw std::out_of_range("posicion invalida");
	}
	T valor= (*this)[pos];
	if(pos==0){
		Node<T>* borrar= first;
		first=first->next;
		delete borrar;
	}
	else{
		Node<T>*aux=first;
		for(int i=0; i<pos-1;i++){
			aux=aux->next;
		}
		Node<T>* borrar=aux->next;
		aux->next=borrar->next;
		delete borrar;
	}
	n-=1;
	return valor;
}
void insert(int pos,T e) override{
	if(pos<0 || pos>n){
		throw std::out_of_range("Posicio invalida");
	}
	if(pos==0){
		first = new Node<T>(e,first);
	}
	else{
		Node<T>* aux= first;
		for(int i=0; i < pos-1; i++){
			aux= aux->next;
		}
		aux->next=new Node<T>(e,aux->next);
	}
	n++;
}
void append(T e) override{
	insert(n,e);
}
void prepend(T e){
	insert(0,e);
}
};
#endif 
