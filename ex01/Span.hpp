#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <algorithm>
# include <vector>

class Span
{
private:
	std::vector<int> _vec;
	unsigned int _n;
public:
    Span();
	Span(unsigned int n);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

	void addNumber(int n);
	void addNumber(std::vector<int>::iterator start, std::vector<int>::iterator end);

	int shortestSpan();
	int longestSpan();

	class TooMuchElementsException : public std::exception {
		const char* what() const throw() {
			return "Can't add more elements.";
		};
	};

	class SpanNotFoundException : public std::exception {
		const char* what() const throw() {
			return "No span has been found.";
		};
	};
};

#endif
