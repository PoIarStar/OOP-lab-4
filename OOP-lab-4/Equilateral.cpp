#include "Equilateral.h"

void Equilateral::calc_area()
{
	*area = *a * *a * std::sqrt(3) / 4;
}

Equilateral::Equilateral(): Triangle()
{
	area = new double;
	calc_area();
}

Equilateral::Equilateral(double side): Triangle(side, side, side)
{
	area = new double;
	calc_area();
}

Equilateral::Equilateral(const Equilateral& other): Triangle(other)
{
	area = new double(*other.area);
}

Equilateral& Equilateral::operator=(const Equilateral& other)
{
	if (this != &other) {
		*a = *b = *c = *other.a;
		*area = *other.area;
	}
	return *this;
}

Equilateral::~Equilateral()
{
	delete area;
}

void Equilateral::set_sides(double side)
{
	*a = *b = *c = side;
}

double Equilateral::get_side()
{
	return *a;
}

double Equilateral::get_area()
{
	return *area;
}
