#include "./Span.hpp"
#include <algorithm>
#include <cstddef>
#include <stdexcept>
#include <vector>

Span::Span() : _maxSize(0) {}

Span::Span(unsigned int N) : _maxSize(N) {}

Span::Span(const Span& other) {
	*this = other;
}

Span& Span::operator=(const Span& other) {
	if (this != &other) {
		_maxSize = other._maxSize;
		_numbers = other._numbers;
	}
	return *this;
}

Span::~Span() {}

void Span::addNumber(int n) {
	if (_numbers.size() >= _maxSize)
		throw std::runtime_error("Span is full");
	_numbers.push_back(n);
}

int Span::shortestSpan() const {
	if (_numbers.size() <= 1)
		throw std::runtime_error("Not enough numbers");
	
	std::vector<int> tmp = _numbers;
	std::sort(tmp.begin(), tmp.end());

	int minSpan = tmp[1] - tmp[0];

	for (size_t i = 1; i < tmp.size(); i++) {
		int diff = tmp[i] - tmp[i - 1];
		if (diff < minSpan)
			minSpan = diff;
	}

	return minSpan;
}

int Span::longestSpan() const {
	if (_numbers.size() <= 1)
		throw std::runtime_error("Not enough numbers");

	int minVal = *std::min_element(_numbers.begin(), _numbers.end());
	int maxVal = *std::max_element(_numbers.begin(), _numbers.end());

	return maxVal - minVal;
}