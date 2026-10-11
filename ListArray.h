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

                friend std::ostream& operator<<(std::ostream &out,ListArray<T> &list){
                        for(int i=0; i <= list.n-1; i++){
                                out<<list.arr[i]<<" ";
                        }
                        return out;
                }
	};
#endif
