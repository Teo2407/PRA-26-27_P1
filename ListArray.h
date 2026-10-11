#include <stdexcept>
#include <iostream>
#include "List.h"
#ifndef LISTARRAY_H
#define LISTARRAY_H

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
				throw std::invalid_argument("posicion no valida");
			}
			return arr[pos];
		}

		void insert(int pos,T e

                friend std::ostream& operator<<(std::ostream &out,ListArray<T> &list){
                        for(int i=0; i <= list.n-1; i++){
                                out<<list.arr[i]<<" ";
                        }
                        return out;
                }
	};
#endif
