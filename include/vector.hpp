#pragma once

class Vector {
public:
    Vector(int); //alloue
    ~Vector();      // désalloue
    //void Vector(Vector); // constructeur : affectation par copie
    //void copyref(Vector);// constructeur : allocation par coupercoller
    //void add(Vector);
    double mean();
private:
    double* values_;
    int size_ ;
};


