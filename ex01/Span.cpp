#include "Span.hpp"

Span::Span() : _vec(0), _n(0) {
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
        this->_vec = other._vec;
		this->_n = other._n;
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
	std::vector<int>sortedV = _vec;
	std::sort(sortedV.begin(), sortedV.end());
	return (sortedV.back() - sortedV.front());
}

int Span::shortestSpan() {
	if (_vec.size() < 2)
		throw SpanNotFoundException();
	std::vector<int>sortedV = _vec;
	std::sort(sortedV.begin(), sortedV.end());
	int minSpan = sortedV[1] - sortedV[0];
	for (size_t i = 1; i < sortedV.size() - 1; i++) {
		int span = sortedV[i + 1] - sortedV[i];
		if (span < minSpan)
			minSpan = span;
	}
	return minSpan;
}