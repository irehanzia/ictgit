#include <iostream>

// Function to calculate the factorial of a number
long long calculateFactorial(int n) {
    // Input validation: Factorial is only defined for non-negative integers
    if (n < 0) {
        std::cerr << "Error: Factorial is not defined for negative numbers." << std::endl;
        return -1; // Return a sentinel value for error
    }

    // Base case: 0! is 1
    if (n == 0) {
        return 1;
    }

    // Iterative calculation
    long long result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }

    return result;
}
