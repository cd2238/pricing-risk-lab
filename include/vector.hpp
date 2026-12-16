// vector.hpp
#pragma once

class Vector {
public:
    Vector(int); //alloue
    ~Vector();      // désalloue
    Vector(const Vector&); // constructeur de copie
    Vector& operator=(const Vector& other);      // affectation par copie

    int size() const { return size_; }
    void add(const Vector&);
    double mean() const;
private:
    double* values_;
    int size_ ;
};





 //   double& operator[](int i) { return values_[i]; }
  //  double operator[](int i) const { return values_[i]; }


