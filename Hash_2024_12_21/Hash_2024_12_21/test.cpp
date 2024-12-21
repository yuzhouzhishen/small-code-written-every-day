//#include "HashTable.h"
#include "HashList.h"
int main()
{
	HashList<int, int> h;
	h.Insert(make_pair(1, 1));
	h.Insert(make_pair(2, 1));
	h.Insert(make_pair(12, 1));
	h.Insert(make_pair(13, 1));

	h.Insert(make_pair(17, 1));
	h.Insert(make_pair(5, 1));
	h.Insert(make_pair(9, 1));
	h.Insert(make_pair(19, 1));
	h.Insert(make_pair(22, 1));
	h.Insert(make_pair(66, 1));
	h.Insert(make_pair(44, 1));

	return 0;
}