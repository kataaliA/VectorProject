// Kataali. S. Abukari - 0409499
// stanley Amukamara - 0384638
#include "vector.h"
#include <iostream>
#include <iostream>
#include <vector>
#include <cstddef>
#include <cstdlib>

//Please check Header file for notes on what the following functions are supposed to do 

Vector::Vector(std::size_t dimensions) : dimensions(dimensions), data(new double[dimensions])
{
    for (std::size_t i = 0; i < dimensions; ++i) 
    {
        data[i] = 0.0;
    }
}


Vector::Vector(const Vector& other) : dimensions(other.dimensions)
{
    data = new double[dimensions];
    for (std::size_t i = 0; i < dimensions; ++i)
    {
        data[i] = other.data[i];
    }
}

Vector::Vector(Vector&& other) : dimensions(0), data(nullptr)
{
    // Move the data from the incoming Vector
    dimensions = other.dimensions;
    data = other.data;

    // Reset the data in the incoming Vector to all zeroes
    other.dimensions = 0;
    other.data = nullptr;
}


std::size_t Vector::getDimensions() const
{
    return dimensions;
}
void Vector::reset() 
{
    for (std::size_t i = 0; i < dimensions; ++i) 
    {
        data[i] = 0.0;
    }
}
double& Vector::operator[](std::size_t index) 
{
    return data[index];
}

const double& Vector::operator[](std::size_t index) const
{
    return data[index];
}


Vector& Vector::operator=(const Vector& other) 
{
    if (this != &other) 
    {
        if (dimensions != other.dimensions) 
        {
            delete[] data;
            dimensions = other.dimensions;
            data = new double[dimensions];
        }
        for (std::size_t i = 0; i < dimensions; ++i) 
        {
            data[i] = other.data[i];
        }
    }
    return *this;
}

Vector& Vector::operator=(Vector&& other)
{
    if (this != &other) 
    {
        std::swap(dimensions, other.dimensions);
        std::swap(data, other.data);
    }
    return *this;
}


Vector Vector::operator+(const Vector& other) const 
{
    if (dimensions != other.dimensions)
    {
        std::cerr << "Error: Vectors must be of equal size for addition." << std::endl;
        exit(1);
    }
    Vector result(dimensions);
    for (std::size_t i = 0; i < dimensions; ++i) {
        result.data[i] = data[i] + other.data[i];
    }
    return result;
}

Vector Vector::operator-(const Vector& other) const 
{
    if (dimensions != other.dimensions)
    {
        std::cerr << "Error: Vectors must be of equal size for subtraction." << std::endl;
        exit(1);
    }
    Vector result(dimensions);
    for (std::size_t i = 0; i < dimensions; ++i)
    {
        result.data[i] = data[i] - other.data[i];
    }
    return result;
}

Vector Vector::operator*(double scalar) const 
{
    Vector result(dimensions);
    for (std::size_t i = 0; i < dimensions; ++i)
    {
        result.data[i] = data[i] * scalar;
    }
    return result;
}


Vector Vector::operator/(double scalar) const 
{
    if (scalar == 0) 
    {
        std::cerr << "Syntax Error: Cannot divide by 0." << std::endl;
        exit(1);
    }
    Vector result(dimensions);
    for (std::size_t i = 0; i < dimensions; ++i) 
    {
        result.data[i] = data[i] / scalar;
    }
    return result;
}

bool Vector::operator==(const Vector& other) const 
{
    if (dimensions != other.dimensions)
    {
        return false;
    }
    for (std::size_t i = 0; i < dimensions; ++i) 
    {
        if (data[i] != other.data[i])
        {
            return false;
        }
    }
    return true;
}

double Vector::operator*(const Vector& other) const
{
    double result = 0.0;
    for (std::size_t i = 0; i < dimensions; ++i) 
    {
        result += data[i] * other.data[i];
    }
    return result;
}

Vector Vector::operator/(const Vector& other) const
{
    if (dimensions != 3 || other.dimensions != 3) 
    {
        std::cerr << "Error: this code only deals with equal size vectors for cross product." << std::endl;
        exit(1); 
    }
    Vector result(3);
    result.data[0] = data[1] * other.data[2] - data[2] * other.data[1];
    result.data[1] = data[2] * other.data[0] - data[0] * other.data[2];
    result.data[2] = data[0] * other.data[1] - data[1] * other.data[0];
    return result;
}

bool Vector::operator!=(const Vector& other) const 
{
    return !(*this == other);
}

// Global overloaded ostream operator
std::ostream& operator<<(std::ostream& os, const Vector& v) 
{
    os << "{";
    for (std::size_t i = 0; i < v.getDimensions(); ++i) 
    {
        os << v[i];
        if (i < v.getDimensions() - 1) 
        {
            os << ", ";
        }
    }
    os << "}";
    return os;
}

// Global overloaded istream operator
std::istream& operator>>(std::istream& is, Vector& v) 
{
    char ch;
    is >> ch; // Read the opening brace '{'
    if (ch != '{') 
    {
        is.setstate(std::ios::failbit); // Set the failbit if the input is not in the correct format
        return is;
    }

    double value;
    std::size_t index = 0;
    while (is >> value) 
    {
        v[index] = value;
        index++;

        is >> ch; // Read the comma or closing brace
        if (ch == '}') 
        {
            break; // End of input
        }
        else if (ch != ',') 
        {
            is.setstate(std::ios::failbit); // Set the failbit if the input is not in the correct format
            return is;
        }
    }

    // Ensure the input has ended with a closing brace
    if (ch != '}') 
    {
        is.setstate(std::ios::failbit);
    }

    return is;
}