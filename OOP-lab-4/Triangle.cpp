#include "Triangle.h"

bool Triangle::is_exist(double a, double b, double c)
{
    return LESS(a, b + c) && LESS(b, a + c) && LESS(c, a + b);
}

Triangle::Triangle()
{
    this->a = new double(1);
    this->b = new double(1);
    this->c = new double(1);
}

Triangle::Triangle(double a, double b, double c)
{
    if (!is_exist(a, b, c))
        throw triangle_is_not_exist(a, b, c);
    this->a = new double(a);
    this->b = new double(b);
    this->c = new double(c);

}

Triangle::Triangle(const Triangle& other)
{
    this->a = new double(*other.a);
    this->b = new double(*other.b);
    this->c = new double(*other.c);
}

Triangle& Triangle::operator=(const Triangle& other)
{
    this->a = new double(*other.a);
    this->b = new double(*other.b);
    this->c = new double(*other.c);
    return *this;
}

Triangle::~Triangle()
{
    delete a, b, c;
}

void Triangle::set_a(double lenght)
{
    if (!is_exist(lenght, *b, *c))
        throw triangle_is_not_exist(lenght, *b, *c);
    *a = lenght;
}

void Triangle::set_b(double lenght)
{
    if (!is_exist(lenght, *b, *c))
        throw triangle_is_not_exist(*a, lenght, *c);
    *b = lenght;
}

void Triangle::set_c(double lenght)
{
    if (!is_exist(lenght, *b, *c))
        throw triangle_is_not_exist(*a, lenght, *c);
    *c = lenght;
}

void Triangle::set_sides(double a, double b, double c)
{
    if (!is_exist(a, b, c))
        throw triangle_is_not_exist(a, b, c);
    *this->a = a;
    *this->b = b;
    *this->c = c;
}

double Triangle::get_a()
{
    return *a;
}

double Triangle::get_b()
{
    return *b;
}

double Triangle::get_c()
{
    return *c;
}

double Triangle::get_perimeter()
{
    return *a + *b + *c;
}

double Triangle::get_angle_ab()
{
    return std::acos((*a * *a + *b * *b - *c * *c)/2/ *a / *b);
}

double Triangle::get_angle_bc()
{
    return std::acos((*c * *c + *b * *b - *a * *a) / 2 / *c / *b);
}

double Triangle::get_angle_ac()
{
    return std::acos((*a * *a + *c * *c - *b * *b) / 2 / *a / *c);
}

Triangle::triangle_is_not_exist::triangle_is_not_exist(double a, double b, double c)
{
    message = "Triangle with sides " + std::to_string(a) + " " + std::to_string(b) + " " + std::to_string(c) + "is not exist";
}

std::string Triangle::triangle_is_not_exist::getMessage() const
{
    return message;
}
