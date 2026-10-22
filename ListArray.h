#ifndef LISTARRAY_H
#define LISTARRAY_H
#include <stdexcept>
#include <iostream>
#include "List.h"

template <typename T>
class ListArray : public List<T>{
        private:
                static const int MINSIZE = 2;
                T* arr;
                int max;
                int n;
           	 void resize(int new_size){
                        T* nuevo_arr = new T[new_size];
			for(int i=0; i < n; i++){
				nuevo_arr[i] = arr[i];
			}
			delete [] arr;
			arr = nuevo_arr;
			max = new_size;
		}

	public:
		ListArray(){
			this->max = MINSIZE;
			this->n = 0;
			arr = new T[MINSIZE];
		}
                ~ListArray() override{
                        delete[] this->arr;
                }

                T operator [] (int pos){
                        if(pos < 0 || pos >= n){
                                throw std::out_of_range("posicion invalida proporcionada\n");
                        }
                        return arr[pos];
                }

		//metodos actividad4
		int size() override {
			return n;
		}

		bool empty() override{
			if(n == 0){
				std::cout<<"array vacio\n"<<std::endl;
				return true;
			}
			else{
				std::cout<<"contiene elemntos este array\n"<<std::endl;
				return false;
			}
		}

		T get(int pos) override{
			if(pos < 0 || pos>=n){
				throw std::out_of_range("posicion no valida");
			}
			return arr[pos];
		}
		
		int search(T e) override{
			for(int i=0; i < n;i++){
				if(arr[i] == e){
					return i;
				}
			}
			return -1;
		}


		void insert(int pos,T e) override{
			if(pos <0 || pos > n){
				throw std::out_of_range("posicion no valida");
			}
			if(n == max){
				resize(n*2);
			}
			for(int i= n-1; i >= pos; i--){
			arr[i+1] =arr[i];
			}
				arr[pos] = e;
				n +=1;
			
			}
		
		friend std::ostream& operator<<(std::ostream& out, ListArray<T> &list){
         for(int i=0; i <= list.n-1; i++){
                                out<<list.arr[i]<<" ";
                        }
                        return out;
			          
			      	}
void append(T e) override{
			insert(n,e);
		}
void prepend(T e) override{
	insert(0, e);
}
T remove(int pos) override{
	if(pos>=n ||pos<0){
		throw std::out_of_range("rango no valido");
		
	}
	T valor = arr[pos];
	for(int i=pos; i < n-1;i++){
		arr[i] = arr[i+1];
	}
	n-=1;
	return valor;
}


	};
#endif
