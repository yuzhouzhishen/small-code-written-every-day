//#include<iostream>
//using namespace std;
//
//class A
//{
//public:
//	void print()
//	{
//		cout << "hello" << endl;
//	}
//private:
//	int _a;
//};
//
//int main()
//{
//	A* p = nullptr;
//	(*p).print();
//	
//	return 0;
//}
#include<iostream>
using namespace std;

class A
{
public:
	void print()
	{
		cout << "hello" << endl;
		cout << _a << endl;
	}
private:
	int _a;
};

int main()
{
	A* p = nullptr;
	(*p).print();

	return 0;
}