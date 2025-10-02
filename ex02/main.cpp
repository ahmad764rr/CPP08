#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main() {
    std::cout << "=== Testing MutantStack (from subject) ===" << std::endl;
    
    MutantStack<int> mstack;
    
    mstack.push(5);
    mstack.push(17);
    
    std::cout << "Top: " << mstack.top() << std::endl;
    
    mstack.pop();
    
    std::cout << "Size after pop: " << mstack.size() << std::endl;
    
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);
    
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    
    ++it;
    --it;
    
    std::cout << "Iterating through MutantStack:" << std::endl;
    while (it != ite) {
        std::cout << *it << std::endl;
        ++it;
    }
    
    std::stack<int> s(mstack);
    std::cout << "Copied to std::stack, size: " << s.size() << std::endl;
    
    std::cout << "\n=== Comparing with std::list ===" << std::endl;
    
    std::list<int> lst;
    
    lst.push_back(5);
    lst.push_back(17);
    
    std::cout << "Back: " << lst.back() << std::endl;
    
    lst.pop_back();
    
    std::cout << "Size after pop_back: " << lst.size() << std::endl;
    
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);
    
    std::list<int>::iterator lit = lst.begin();
    std::list<int>::iterator lite = lst.end();
    
    ++lit;
    --lit;
    
    std::cout << "Iterating through std::list:" << std::endl;
    while (lit != lite) {
        std::cout << *lit << std::endl;
        ++lit;
    }
    
    std::cout << "\n=== Additional tests ===" << std::endl;
    
    // Test reverse iterators
    std::cout << "Reverse iteration through MutantStack:" << std::endl;
    MutantStack<int>::reverse_iterator rit = mstack.rbegin();
    MutantStack<int>::reverse_iterator rite = mstack.rend();
    
    while (rit != rite) {
        std::cout << *rit << std::endl;
        ++rit;
    }
    
    // Test const iterators
    const MutantStack<int> const_mstack(mstack);
    std::cout << "Const iteration through MutantStack:" << std::endl;
    
    MutantStack<int>::const_iterator cit = const_mstack.begin();
    MutantStack<int>::const_iterator cite = const_mstack.end();
    
    while (cit != cite) {
        std::cout << *cit << std::endl;
        ++cit;
    }
    
    // Test with strings
    std::cout << "\n=== Testing with strings ===" << std::endl;
    
    MutantStack<std::string> string_stack;
    string_stack.push("Hello");
    string_stack.push("World");
    string_stack.push("42");
    
    std::cout << "String stack contents:" << std::endl;
    MutantStack<std::string>::iterator sit = string_stack.begin();
    MutantStack<std::string>::iterator site = string_stack.end();
    
    while (sit != site) {
        std::cout << *sit << std::endl;
        ++sit;
    }
    
    // Test empty stack
    std::cout << "\n=== Testing empty stack ===" << std::endl;
    MutantStack<int> empty_stack;
    
    std::cout << "Empty stack size: " << empty_stack.size() << std::endl;
    std::cout << "Empty? " << empty_stack.empty() << std::endl;
    
    MutantStack<int>::iterator empty_it = empty_stack.begin();
    MutantStack<int>::iterator empty_ite = empty_stack.end();
    
    if (empty_it == empty_ite) {
        std::cout << "Empty stack: begin() == end()" << std::endl;
    }
    
    return 0;
}