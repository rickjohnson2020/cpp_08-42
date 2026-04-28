#include "./Span.hpp"
#include <exception>
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

int main() {
	try {
		Span sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest: " << sp.longestSpan() << std::endl;

		std::cout << "===========" << std::endl;

		std::srand(std::time(NULL));

		Span sp2(10000);
		std::vector<int> numbers;

		for (int i = 0; i < 10000; i++) {
			numbers.push_back(std::rand());
		}

		sp2.addRange(numbers.begin(), numbers.end());

		std::cout << "Shortest: " << sp2.shortestSpan() << std::endl;
		std::cout << "Longest: " << sp2.longestSpan() << std::endl;
	} catch (std::exception& e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	return 0;
}