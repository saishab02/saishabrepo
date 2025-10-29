#include <iostream>

// The main function where execution begins
int main() {
    // 1. Declare and initialize a variable for 'x'
    int x = 10;
    
    // 2. Declare a variable for 'y'
    int y;
    
    // 3. Perform the calculation (the 'equation' y = 2x + 5)
    // '*' is the multiplication operator
    // '+' is the addition operator
    y = 2 * x + 5;
    
    // 4. Output the result to the console
    std::cout << "If x = " << x << ", then y = 2x + 5" << std::endl;
    std::cout << "The calculated value for y is: " << y << std::endl;
    
    // Return 0 to indicate successful execution
    return 0;
}