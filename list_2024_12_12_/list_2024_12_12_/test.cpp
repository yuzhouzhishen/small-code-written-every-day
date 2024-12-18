#include "list.h"

using namespace lj;

int main()
{
	list<int> lt;
	lt.push_back(1);
	lt.push_back(2);
	lt.push_back(3);
	lt.push_back(4);
	lt.push_back(5);

	list<int>::iterator it = lt.begin();
	while (it != lt.end())
	{
		*it += 10;
		cout << *it << " ";
		++it;
	}
	cout << endl;
	return 0;
}

