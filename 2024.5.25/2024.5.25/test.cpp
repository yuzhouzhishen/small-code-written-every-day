#include<iostream>
using namespace std;

int main()
{
	class Date
	{
	public:
		void print()
		{
			cout << _year << "/" << _month << "/" << _day << endl;
		}
		// 获取某年某月的天数
		int GetMonthDay(int year, int month)
		{
			int arr[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
			if (month == 2 && ((year % 4 == 0) && (year % 100 != 0)) || (year % 100 == 0 && year % 400 == 0))	return 29;
			else return arr[month];
		}
		// 全缺省的构造函数
		Date(int year = 1900, int month = 1, int day = 1)
		{
			_year = year;
			_month = month;
			_day = day;
		}
		// 拷贝构造函数
		// d2(d1)
		Date(const Date& d)
		{
			_year = d._year;
			_month = d._month;
			_day = d._day;
		}
		// 赋值运算符重载
		// d2 = d3 -> d2.operator=(&d2, d3)
		Date& operator=(const Date& d)
		{
			if (&d != this)
			{
				_day = d._day;
				_month = d._month;
				_year = d._year;
			}
			return *this;
		}
		// 析构函数
		~Date()
		{
			
		}
		// 日期+=天数
		Date& operator+=(int day)
		{
			_day += day;
			while (_day > GetMonthDay(_year, _month))
			{
				_day -= GetMonthDay(_year, _month);
				++_month;
				if (_month == 13)
				{
					++_year;
					_month = 1;
				}
			}
			return *this;
		}
		// 日期+天数
		Date operator+(int day)
		{
			Date tmp = *this;
			tmp += day;

			return tmp;
		}
		// 日期-天数
		Date operator-(int day)
		{
			Date tmp = *this;
			tmp -= day;
			return tmp;
		}
		// 日期-=天数
		Date& operator-=(int day)
		{
			_day -= day;
			while (_day <= 0)
			{
				--_month;
				if (_month == 0)
				{
					--_year;
					_month = 12;
				}

				_day += GetMonthDay(_year, _month);
			}

			return *this;
		}
		// 前置++
		Date& operator++()
		{
			*this += 1;
			return *this;
		}
		// 后置++
		Date operator++(int)
		{
			Date tmp = *this;
			*this += 1;
			return tmp;
		}
		// 后置--
		Date operator--(int)
		{
			Date tmp = *this;
			*this -= 1;
			return tmp;
		}
		// 前置--
		Date& operator--()
		{
			*this -= 1;
			return *this;
		}
		// >运算符重载
		bool operator>(const Date& d)
		{
			return !(*this < d);
		}
		// ==运算符重载
		bool operator==(const Date& d)
		{
			if (_year == d._year && _month == d._month && _day == d._day) return true;
			else return false;
		}
		// >=运算符重载
		bool operator >= (const Date& d)
		{
			return !(*this < d) || (*this == d);
		}
		// <运算符重载
		bool operator < (const Date& d)
		{
			if (_year < d._year)
				return true;
			else if (_year == d._year)
			{
				if (_month < d._month)
				{
					return true;
				}
				else if (_month == d._month)
				{
					if (_day < d._day)
					{
						return true;
					}
				}
			}
			return false;
		}
		// <=运算符重载
		bool operator <= (const Date& d)
		{
			return (*this < d) || (*this == d);
		}
		// !=运算符重载
		bool operator != (const Date& d)
		{
			return !(*this == d);
		}
		// 日期-日期 返回天数
		int operator-(const Date& d)
		{
			int flag = 1;
			Date max = *this;
			Date min = d;

			if (*this < d)
			{
				int flag = -1;
				max = d;
				min = *this;
			}

			int n = 0;
			while (min != max)
			{
				++min;
				++n;
			}

			return n * flag;
		}
	private:
		int _year;
		int _month;
		int _day;
	};

	Date d1(1111, 1, 2);
	Date d2(2222,1,1);
	cout << (d2 - d1) << endl;

	return 0;
}