#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
	std::cout << "===== Test with MutantStack =====" << std::endl;

	MutantStack<int> mstack;

	mstack.push(5);
	mstack.push(17);

	std::cout << "Top: " << mstack.top() << std::endl;

	mstack.pop();

	std::cout << "Size: " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	++it;
	--it;

	std::cout << "Elements:" << std::endl;

	while (it != ite) {
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);

	std::cout << "\n===== Test with List =====" << std::endl;

	std::list<int> l;

	l.push_back(5);
	l.push_back(17);

	std::cout << "Top: " << l.back() << std::endl;

	l.pop_back();

	std::cout << "Size: " << l.size() << std::endl;

	l.push_back(3);
	l.push_back(5);
	l.push_back(737);
	l.push_back(0);

	std::list<int>::iterator lit = l.begin();
	std::list<int>::iterator lite = l.end();

	++lit;
	--lit;

	std::cout << "Elements:" << std::endl;

	while (lit != lite) {
		std::cout << *lit << std::endl;
		++lit;
	}

	return 0;
}