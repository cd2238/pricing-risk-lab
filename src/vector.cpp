// vector.cpp
#include "vector.hpp"
#include <cmath>
#include <stdexcept>

Vector::Vector(int n): size_(n) {
	values_= new double[n];
}

Vector::~Vector()  {
	delete[] values_;
}

Vector::Vector(const Vector& other): size_(other.size_) {
	values_= new double[size_];
	for(int i=0;i<size_;i++){
		values_[i] =other.values_[i];
	}
}

/*Vector::copyref(const Vector& other): size_(other.size_) {
	values_ = other.values_;
}*/

void Vector::add(const Vector& other) {
	for(int i=0;i<size_;i++){
		values_[i] += other.values_[i];
	}
}

double Vector::mean() const {
	double mean = 0.0;
	for(int i=0;i<size_;i++){
		mean += values_[i];
	}
	if (size_>0){
		mean /= size_;
	}
	return mean;
}

///////////////////////////////////////////////////////////
Vector& Vector::operator=(const Vector& other) {
    if (this != &other) {
        double* newValues = new double[other.size_];   // alloue d'abord
        for (int i = 0; i < other.size_; i++) {
            newValues[i] = other.values_[i];
        }
        delete[] values_;                              // puis libère l'ancien
        values_ = newValues;
        size_ = other.size_;
    }
    return *this;
}

