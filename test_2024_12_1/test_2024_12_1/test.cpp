#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void WriteBinary()
{
	ofstream ofile;
	ofile.open("test.bin", ofstream::out | ofstream::binary);
	char data[] = "我是狗";
	ofile.write(data, strlen(data));
	ofile.put('!');
	ofile.close();
}

void ReadBinary()
{
	ifstream ifile;
	ifile.open("test.bin", ofstream::in | ofstream::binary);
	ifile.seekg(0, ifile.end);
	int length = ifile.tellg();
	ifile.seekg(0, ifile.beg);
	char data[100];
	ifile.read(data, length);
	ifile.close();
}

void WriteTxt()
{
	ofstream ofile;
	ofile.open("test.txt");
	char data[] = "我是狗";
	ofile.write(data, strlen(data));
	ofile.put('!');
	ofile.close();
}

void func()
{
	ofstream ofs("test.txt", ofstream::app);
	ofs << "我服了";
	ofs.close();
}

void ReadTxt()
{
	ifstream ifile;
	ifile.open("test.txt");
	ifile.seekg(0, ifile.end);
	int length = ifile.tellg();
	ifile.seekg(0, ifile.beg);
	char data[100];
	ifile.read(data, length);
	cout << length << endl;
	cout << data << endl;
	ifile.close();
}

int main()
{
	//WriteBinary();
	//ReadBinary();
	//WriteTxt();
	//ReadTxt();
	//func();

	int a = 10;
	string sa;
	stringstream s;
	s << a;
	s >> sa;
	cout << sa.size() << endl;
	return 0;
}