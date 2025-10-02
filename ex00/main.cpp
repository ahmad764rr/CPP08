#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <deque>

int main() {
    std::cout << "=== Testing easyfind with std::vector ===" << std::endl;
    
    // Test with vector
    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(42);
    vec.push_back(7);
    vec.push_back(15);
    vec.push_back(42); // duplicate
    
    try {
        std::vector<int>::iterator it = easyfind(vec, 42);
        std::cout << "Found: " << *it << " at position: " << std::distance(vec.begin(), it) << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    try {
        std::vector<int>::iterator it = easyfind(vec, 100);
        std::cout << "Found: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    std::cout << "\n=== Testing easyfind with std::list ===" << std::endl;
    
    // Test with list
    std::list<int> lst;
    lst.push_back(10);
    lst.push_back(20);
    lst.push_back(30);
    lst.push_back(40);
    
    try {
        std::list<int>::iterator it = easyfind(lst, 20);
        std::cout << "Found: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    try {
        std::list<int>::iterator it = easyfind(lst, 50);
        std::cout << "Found: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    std::cout << "\n=== Testing easyfind with std::deque ===" << std::endl;
    
    // Test with deque
    std::deque<int> deq;
    deq.push_back(100);
    deq.push_back(200);
    deq.push_back(300);
    
    try {
        std::deque<int>::iterator it = easyfind(deq, 200);
        std::cout << "Found: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    // Test with const container
    std::cout << "\n=== Testing easyfind with const container ===" << std::endl;
    const std::vector<int> const_vec(vec);
    
    try {
        std::vector<int>::const_iterator it = easyfind(const_vec, 7);
        std::cout << "Found in const vector: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    // Test with empty container
    std::cout << "\n=== Testing easyfind with empty container ===" << std::endl;
    std::vector<int> empty_vec;
    
    try {
        std::vector<int>::iterator it = easyfind(empty_vec, 1);
        std::cout << "Found: " << *it << std::endl;
    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}