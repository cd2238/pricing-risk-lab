#include "vector.hpp"
#include <cmath>
#include <stdexcept>

Vector::Vector(int n): size_(n) {
	values_= new double[n];
}

Vector::~Vector()  {
	delete values_;
}

/*Vector::Vector(Vector a): size_= a.size_ {
	values_= new double[n];
	for(int i=0;i<n;i++){
		values_[i] =a.values_[i]
	}
}

Vector::copyref(Vector a): size_= a.size_, values=a.values {}

Vector::add(Vector a):  {
	for(int i=0;i<n;i++){
		values_[i] += a.values_[i]
	}
}*/

double Vector::mean() {
	double mean ;
	for(int i=0;i<size_;i++){
		mean += values_[i];
	}
	if (size_>0){
		mean /= size_;
	}
	return mean;
}
