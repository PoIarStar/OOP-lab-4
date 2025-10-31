#pragma once
#include "Triangle.h"
class Equilateral : protected Triangle
{
protected:
	double *area;
	void calc_area();

public:
	Equilateral();
	Equilateral(double side);
	Equilateral(const Equilateral& other);
	Equilateral& operator=(const Equilateral& other);
	~Equilateral();

	void set_sides(double side);
	double get_side();
	double get_area();

	using Triangle::get_a;
	using Triangle::get_b;
	using Triangle::get_c;

	using Triangle::get_perimeter;
	using Triangle::get_angle_ab;
	using Triangle::get_angle_bc;
	using Triangle::get_angle_ac;
};

