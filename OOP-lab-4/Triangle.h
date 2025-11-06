#pragma once
#include <cmath>
#include <string>
#include <exception>


#define EPS 10e-6
#define EQUAL(x, y) (std::abs((x) - (y)) < EPS)
#define LESS(x, y) (((x) - (y) < EPS) && !EQUAL((x),(y)))


class Triangle
{
protected:
	class triangle_is_not_exist {
		std::string message;
	public:
		triangle_is_not_exist(double a, double b, double c);
		std::string getMessage() const;
	};

	double * a, * b, * c;
	static bool is_exist(double a, double b, double c);

public:
	Triangle();
	Triangle(double a, double b, double c);
	Triangle(const Triangle& other);
	Triangle& operator=(const Triangle& other);
	virtual ~Triangle();

	void set_a(double lenght);
	void set_b(double lenght);
	void set_c(double lenght);
	void set_sides(double a, double b, double c);

	double get_a();
	double get_b();
	double get_c();

	double get_perimeter();
	double get_angle_ab();
	double get_angle_bc();
	double get_angle_ac();

};
