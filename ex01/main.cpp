#include "Span.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

int main() {
    std::cout << "=== Testing basic Span functionality ===" << std::endl;
    
    // Test from the subject
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    
    std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
    std::cout << "Longest span: " << sp.longestSpan() << std::endl;
    
    std::cout << "\n=== Testing exception cases ===" << std::endl;
    
    // Test FullSpanException
    try {
        sp.addNumber(42); // Should throw exception
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    // Test NoSpanException with empty span
    Span emptySpan(10);
    try {
        emptySpan.shortestSpan(); // Should throw exception
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    // Test NoSpanException with single element
    emptySpan.addNumber(42);
    try {
        emptySpan.longestSpan(); // Should throw exception
    } catch (const std::exception& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    std::cout << "\n=== Testing with 10,000+ numbers ===" << std::endl;
    
    // Test with large number of elements
    Span largeSpan(15000);
    
    // Add numbers using range of iterators
    std::vector<int> numbers;
    srand(time(NULL));
    
    for (int i = 0; i < 15000; ++i) {
        numbers.push_back(rand() % 100000);
    }
    
    try {
        largeSpan.addNumbers(numbers.begin(), numbers.end());
        std::cout << "Successfully added " << largeSpan.size() << " numbers" << std::endl;
        std::cout << "Shortest span in large set: " << largeSpan.shortestSpan() << std::endl;
        std::cout << "Longest span in large set: " << largeSpan.longestSpan() << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    std::cout << "\n=== Testing range addition edge cases ===" << std::endl;
    
    // Test adding more than capacity with range
    Span smallSpan(3);
    std::vector<int> tooManyNumbers;
    tooManyNumbers.push_back(1);
    tooManyNumbers.push_back(2);
    tooManyNumbers.push_back(3);
    tooManyNumbers.push_back(4);
    tooManyNumbers.push_back(5);
    
    try {
        smallSpan.addNumbers(tooManyNumbers.begin(), tooManyNumbers.end());
    } catch (const std::exception& e) {
        std::cout << "Exception caught when adding too many: " << e.what() << std::endl;
        std::cout << "Small span size after exception: " << smallSpan.size() << std::endl;
    }
    
    std::cout << "\n=== Testing with specific values ===" << std::endl;
    
    // Test with specific values to verify shortest span calculation
    Span testSpan(5);
    testSpan.addNumber(1);
    testSpan.addNumber(3);
    testSpan.addNumber(6);
    testSpan.addNumber(9);
    testSpan.addNumber(11);
    
    std::cout << "Test span numbers: 1, 3, 6, 9, 11" << std::endl;
    std::cout << "Shortest span should be 2: " << testSpan.shortestSpan() << std::endl;
    std::cout << "Longest span should be 10: " << testSpan.longestSpan() << std::endl;
    
    return 0;
}