#include "Span.hpp"

Span::Span() : _vec(NULL), _n(0) {
    std::cout << "Span default constructor called" << std::endl;
}

Span::Span(unsigned int n) : _n(n) {
	std::cout << "Span parameter constructor called" << std::endl;
}

Span::Span(const Span& other) {
    std::cout << "Span copy constructor called" << std::endl;
    *this = other;
}

Span& Span::operator=(const Span& other) {
    std::cout << "Span copy assignment operator called" << std::endl;
    if (this != &other) {
        // Copy attributes here
    }
    return *this;
}

Span::~Span() {
    std::cout << "Span destructor called" << std::endl;
}

void Span::addNumber(int n) {
	if (_vec.size() >= _n)
		throw TooMuchElementsException();
	_vec.push_back(n);
}

void Span::addNumber(std::vector<int>::iterator start, std::vector<int>::iterator end) {
	if (_vec.size() + std::distance(start, end) >= _n)
		throw TooMuchElementsException();
	_vec.insert(_vec.end(), start, end);
}

int Span::longestSpan() {
	if (_vec.size() < 2)
		throw SpanNotFoundException();
	
}

int Span::shortestSpan() {
	if (_vec.size() < 2)
		throw SpanNotFoundException();
	
}