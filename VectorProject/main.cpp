// Kataali. S. Abukari
#include <iostream>
#include "vector.h"

class Main //In this example, the Main class provides three test methods : testVectorConstruction(), testVectorOperations(), and testVectorIO()
{
public:
    void run()  //The run() method is called to run these tests by caling the specifct methods that creare scenarios to test different aspects of my code
    {
        testVectorConstruction();
        testVectorOperations();
        testVectorIO();
    }

private:
    void testVectorConstruction() // Test Vector construction
    {
        
        Vector vector1(3);
        Vector vector2(3);

        std::cout << "Vector construction: Done" << std::endl;
    }

    void testVectorOperations() // Test Vector operations
    {
        
        Vector vector1(3);
        Vector vector2(3);
        Vector vector3(3);

        // Fill vectors with values for testing
        vector1[0] = 1.0;
        vector1[1] = 2.0;
        vector1[2] = 3.0;
        vector2[0] = 4.0;
        vector2[1] = 5.0;
        vector2[2] = 6.0;
        vector3[0] = 7.0;
        vector3[1] = 29.0;
        vector3[2] = 63.0;
        std::cout << "vector 3: " << vector3 << std::endl;
        Vector vector4 = std::move(vector3);
        // Test addition, subtraction, multiplication, division, dot product, and cross product
        Vector additionResult = vector1 + vector2;
        Vector subtractionResult = vector1 - vector2;
        double scalar = 2.0;
        Vector multiplicationResult = vector1 * scalar;
        Vector divisionResult = vector1 / scalar; 
        double dotProduct = vector1 * vector2;
        Vector crossProduct = vector1 / vector2;

        std::cout << "vector 1: " << vector1 << std::endl;
        std::cout << "vector 2: " << vector2 << std::endl;
        std::cout << "Vector addition: " << additionResult << std::endl;
        std::cout << "Vector subtraction: " << subtractionResult << std::endl;
        std::cout << "Scalar multiplication (Vector 1 * " << scalar << "): " << multiplicationResult << std::endl;
        std::cout << "Scalar division (Vector 1 / " << scalar << "): " << divisionResult << std::endl;
        std::cout << "Dot product: " << dotProduct << std::endl;
        std::cout << "Cross product: " << crossProduct << std::endl;
        
        std::cout << "vector 3 has been relocated to vector 4 and is now an empty set this is vector4: " << vector4 << std::endl;
        std::cout << "vector 3: " << vector3 << std::endl;
    }

    void testVectorIO() // Test Vector input and output
    {
        
        Vector vector(3);

        std::cout << "Enter a Vector (e.g., {1.0, 2.0, 3.0}): ";
        std::cin >> vector;

        if (std::cin.fail()) 
        {
            std::cerr << "Error: Invalid input format. it has to be in the exact same format as shown above including the squigly brackets please:" << std::endl;
            return;
        }

        std::cout << "You entered: " << vector << std::endl;
    }
};

int main() // This Main class is to test the functionality of the Vector class. Create an instance of Mainand call its run() method from the main function.

{
    Main testMain;
    testMain.run();

    return 0;
}
