#include<iostream>
#include<set>
#include<string>
using namespace std;
int main()
{
	set<string> a;
	a.insert("fuck");
	for (auto e : a)
	{
		cout << e << " ";
		
	}
	cout << endl;

	return 0;
}