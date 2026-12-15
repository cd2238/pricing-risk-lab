#pragma once

enum class Compounding { Continuous, Annual, SemiAnnual };

class Curve {
public:
    virtual ~Curve() = default;
    virtual double discount(double t) const = 0;
};

class FlatCurve : public Curve {
public:
    explicit FlatCurve(double rate, Compounding c = Compounding::Continuous);
    double discount(double t) const override;

private:
    static double toContinuous(double rate, Compounding c);
    double rate_;  // taux continu
};
