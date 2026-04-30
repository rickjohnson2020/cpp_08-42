#include <iostream>
#include <vector>
#include <deque>
#include <list>

template <typename Container>
void printContainer(Container &c, const std::string &name)
{
    std::cout << "== " << name << " ==" << std::endl;

    typename Container::iterator it = c.begin();
    typename Container::iterator ite = c.end();

    while (it != ite)
    {
        std::cout << *it << " ";
        ++it;
    }
    std::cout << std::endl;
}

int main()
{
    std::vector<int> v;
    std::deque<int> d;
    std::list<int> l;

    // 同じデータ入れる
    for (int i = 1; i <= 5; i++)
    {
        v.push_back(i);
        d.push_back(i);
        l.push_back(i);
    }

    printContainer(v, "vector");
    printContainer(d, "deque");
    printContainer(l, "list");

    return 0;
}