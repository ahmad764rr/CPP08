#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <exception>
#include <limits>

class Span {
private:
    unsigned int _maxSize;
    std::vector<int> _numbers;

public:
    // Orthodox Canonical Form
    Span();
    Span(unsigned int N);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

    // Member functions
    void addNumber(int number);
    unsigned int shortestSpan() const;
    unsigned int longestSpan() const;
    
    // Range of iterators function
    template<typename Iterator>
    void addNumbers(Iterator begin, Iterator end);
    
    // Getters for testing
    unsigned int size() const;
    unsigned int maxSize() const;

    // Exception classes
    class FullSpanException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
    
    class NoSpanException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
};

template<typename Iterator>
void Span::addNumbers(Iterator begin, Iterator end) {
    while (begin != end) {
        if (_numbers.size() >= _maxSize) {
            throw FullSpanException();
        }
        _numbers.push_back(*begin);
        ++begin;
    }
}

#endif