#include "curve.hpp"

#include <cmath>
#include <stdexcept>

FlatCurve::FlatCurve(double rate, Compounding c)
    : rate_(toContinuous(rate, c)) {}

double FlatCurve::discount(double t) const {
    return std::exp(-rate_ * t);
}

double FlatCurve::toContinuous(double rate, Compounding c) {
    switch (c) {
        case Compounding::Continuous: return rate;
        case Compounding::Annual:     return std::log1p(rate);
        case Compounding::SemiAnnual: return 2.0 * std::log1p(rate / 2.0);
    }
    throw std::invalid_argument("compounding inconnu");
}
