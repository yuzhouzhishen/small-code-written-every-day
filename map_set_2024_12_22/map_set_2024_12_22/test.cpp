#include "map.h"

int main()
{
	lj::map<int, int> s;
	s.insert(make_pair(10, 1));
	s.insert(make_pair(5, 1));
	s.insert(make_pair(21, 1));
	s.insert(make_pair(11, 1));
	s.insert(make_pair(11, 1));
	s.insert(make_pair(14, 1));
	s.insert(make_pair(14, 1));

	s[1] = 2;

	s.Print();
	return 0;
}