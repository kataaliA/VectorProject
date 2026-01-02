// Kataali. S. Abukari
#include <cstddef>
#include <iostream>
#include <vector>
#include <cstddef>
#ifndef VECTOR_H
#define VECTOR_H



class Vector 
{
	public:
	// Constructors and Destructor
	explicit Vector(std::size_t dimensions); // Prevent automatic conversion

	Vector(const Vector& other); // Copy constructor

	Vector(Vector&& other); // Move constructor

	~Vector() // destructor
	{
	
	}
	Vector();

	// Member functions
	std::size_t getDimensions() const; // Accessor method
	void reset(); // Sets all values in the array to zero
	

	// Overloaded operators
	Vector& operator=(const Vector& other); // Copy operator

	Vector& operator=(Vector&& other); // Move operator

	Vector operator+(const Vector& other) const; // Addition of Vectors

	Vector operator-(const Vector& other) const; // Subtraction of Vectors

	Vector operator*(double scalar) const; // scalar multiplication

	Vector operator/(double scalar) const; // scalar division

	double operator*(const Vector& other) const; // Dot product of vectors

	Vector operator/(const Vector& other) const; // Cross product of vectors

	double& operator[](std::size_t index); // Non-const index operator

	const double& operator[](std::size_t index) const; //Const index operator
	bool operator==(const Vector& other) const;
	bool operator!=(const Vector& other) const;

	// Global operators
	friend std::ostream& operator<<(std::ostream& os, const Vector& v);
	friend std::istream& operator>>(std::istream& is, Vector& v);

	// member variables
	private:
	std::size_t dimensions;
	double* data;
};
#endif