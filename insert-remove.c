#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define TYPE int
#define DEFAULT_SIZE 8

typedef struct Vector{
    TYPE*ptr;
    size_t size;
    size_t capacity;
}Vector;

bool constructor(Vector *vector);
bool reserve(Vector *vector, size_t size);
void resize(Vector *vector);
void clear(Vector *vector);

void push_back(Vector *vector, TYPE value);
void push_front(Vector *vector, TYPE value);
void pop_back(Vector *vector);
void pop_front(Vector *vector);
bool insert(Vector*vector, size_t index, TYPE value);
bool remove(Vector*vector, size_t index);


int main(){

}

bool insert(Vector*vector, size_t index, TYPE value){
	if (index >= vector->size) return false;
	resize(vector);
	for(int i = vector->size; i > index+1; --i){
		vector->ptr[i] = vector->ptr[i-1];
	}

	vector->ptr[index+1] = value;
	++vector->size;
	return true;
}


bool remove(Vector*vector, size_t index){
	if (index >= vector->size) return false;
	for (int i = index; i < vector->size-1; ++i){
		vector->ptr[i]=vector->ptr[i+1];
	}
	
	--vector->size;
	return true;
}
