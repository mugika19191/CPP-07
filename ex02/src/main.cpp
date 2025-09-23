#include <iostream>
#include "../include/Array.hpp"

int main() {
    try {
        // Test default constructor
        Array<int> emptyArray;
        std::cout << "Empty array size: " << emptyArray.size() << std::endl;

        // Test constructor with size and default initialization
        Array<int> intArray(5);
        std::cout << "intArray size: " << intArray.size() << std::endl;

        // Initialize elements
        for (unsigned int i = 0; i < intArray.size(); ++i) {
            intArray[i] = i * 10;
        }

        // Print elements
        std::cout << "intArray elements: ";
        for (unsigned int i = 0; i < intArray.size(); ++i) {
            std::cout << intArray[i] << " ";
        }
        std::cout << std::endl;

        // Test copy constructor
        Array<int> copyArray(intArray);
        copyArray[0] = 999;  // Modify copy

        std::cout << "After modifying copyArray[0] to 999:" << std::endl;
        std::cout << "intArray[0]: " << intArray[0] << std::endl;   // Should NOT be 999
        std::cout << "copyArray[0]: " << copyArray[0] << std::endl; // Should be 999

        // Test assignment operator
        Array<int> assignedArray;
        assignedArray = intArray;
        assignedArray[1] = 888;  // Modify assigned

        std::cout << "After modifying assignedArray[1] to 888:" << std::endl;
        std::cout << "intArray[1]: " << intArray[1] << std::endl;       // Should NOT be 888
        std::cout << "assignedArray[1]: " << assignedArray[1] << std::endl; // Should be 888

        // Test out-of-bounds access - should throw
        std::cout << "Attempting to access out-of-bounds element..." << std::endl;
        std::cout << intArray[10] << std::endl;  // This should throw std::out_of_range

    } catch (const std::exception& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
