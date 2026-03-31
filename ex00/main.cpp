#include "./easyfind.hpp"
#include <exception>
#include <iostream>
#include <iterator>
#include <vector>
#include <list>


int main() {
	std::vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);

	std::list<int> l;
	l.push_back(1);
	l.push_back(2);
	l.push_back(3);
	l.push_back(4);

	try {
		std::vector<int>::iterator it1 = easyfind(v, 30);
		std::cout << "Found in vector: " << *it1 << "["
				  << std::distance(v.begin(), it1) << "]" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "Vector error: " << e.what() << std::endl;
	}

	try {
		std::vector<int>::iterator it2 = easyfind(v, 50);
		std::cout << "Found in vector: " << *it2 << "["
				  << std::distance(v.begin(), it2) << "]" << std::endl;
		
	} catch (const std::exception& e) {
		std::cout << "Vector error: " << e.what() << std::endl;
	}

	try {
		std::list<int>::iterator it3 = easyfind(l, 3);
		std::cout << "Found in list: " << *it3 << "["
				  << std::distance(l.begin(), it3) << "]" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "List error: " << e.what() << std::endl;
	}

	try {
		std::list<int>::iterator it4 = easyfind(l, 5);
		std::cout << "Found in list: " << *it4 << "["
				  << std::distance(l.begin(), it4) << "]" << std::endl;
	} catch (const std::exception& e) {
		std::cout << "List error: " << e.what() << std::endl;
	}

	return 0;
}