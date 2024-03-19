#include<iostream>
#include<string>
using namespace std;

void Test()
{
	string s1("file.c.tar.zip");

	size_t pos1 = s1.rfind('.');
	if (pos1 != string::npos)
	{
		string suffix = s1.substr(pos1);
		cout << suffix << endl;
	}
	else
	{
		cout << "Ã»ÓÐºó×º" << endl;
	}

	
}

int main()
{
	Test();

	return 0;
}