#ifndef SPAN_HPP
#define SPAN_HPP

#include <stdexcept>
#include <vector>

class Span {
private:
	unsigned int _maxSize;
	std::vector<int> _numbers;

public:
	Span();
	Span(unsigned int N);
	Span(const Span& other);
	Span& operator=(const Span& other);
	~Span();

	void addNumber(int n);
	int shortestSpan() const;
	int longestSpan() const;

	template<typename Iterator>
	void addRange(Iterator begin, Iterator end) {
		for (Iterator it = begin; it != end; ++it) {
			if (_numbers.size() >= _maxSize)
				throw std::runtime_error("Span is full");
			_numbers.push_back(*it);
		}
	}
};

#endif