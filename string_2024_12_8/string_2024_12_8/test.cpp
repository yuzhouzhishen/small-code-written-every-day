#include "string.h"

int main()
{
	lj::string s = "hello";
	lj::string tmp = s;
	cout << s.size() << endl;
	cout << s.capacity() << endl;

	cout << tmp.size() << endl;
	cout << tmp.capacity() << endl;
	return 0;
}