// curve.cpp

#include <cmath>
#include <vector>
#include <stdexcept>

enum class Compounding { Continuous, Annual, SemiAnnual };


class Curve {// interface : classe abstraite (a une méthode vituelle pure), qui n'a pas de données 
public:
    virtual ~Curve() = default;                 // destructeur virtuel
    virtual double discount(double t) const = 0;  // = 0 : méthode virtuelle pure
private:
};

class FlatCurve : public Curve {  //héritage
public:
    explicit FlatCurve(double rate, Compounding c = Compounding::Continuous)
        : rate_(toContinuous(rate, c)) {}
    double discount(double t) const {
        return std::exp(-rate_ * t);
    }
private:
    static double toContinuous(double rate, Compounding comp){
	switch (comp) {
	    case Compounding::Continuous: return rate;
	    case Compounding::Annual:     return std::log1p(rate);
	    case Compounding::SemiAnnual: return 2.0*std::log1p(rate/2.0);
        throw std::invalid_argument("compounding inconnu");
        };
    };
    double rate_;
};


