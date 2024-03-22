#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s1("我是猪啊");
	string s2(s1);

	s2.append("我要蠢死了啊");
	cout << s2 << endl;

	return 0;
}