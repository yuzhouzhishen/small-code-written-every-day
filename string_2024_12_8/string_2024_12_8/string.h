#pragma once
#define _CRT_SECURE_NO_WARNINGS 1;
#include <iostream>
#include <assert.h>
#include <string.h>

using namespace std;

namespace lj
{
    class string
    {
    public:
        typedef char* iterator;
        typedef const char* const_iterator;

        string(const char* str = "")
        {
            _size = strlen(str);
            _capacity = _size;
            _str = new char[_capacity + 1];
            strcpy(_str, str);
        }


        ////传统写法
        //string(const string& s)
        //    : _str(new char[s._capacity + 1])
        //    , _size(0)
        //    , _capacity(0)
        //{
        //    strcpy(_str, s._str);
        //    _size = s._size;
        //    _capacity = s._capacity;
        //}

        //现代写法
        string(const string& s)
            : _str(nullptr)
            , _size(0)
            , _capacity(0)
        {
            string tmp(s.c_str());
            swap(tmp);
        }

        ////传统写法
        //string& operator=(const string& s)
        //{
        //    if (this != &s)
        //    {
        //        delete[] _str;                        
        //        _str = new char[s._capacity + 1];
        //        strcpy(_str, s._str);
        //        _size = s._size;
        //        _capacity = s._capacity;
        //    }
        //}

        //现代写法1
        string& operator=(string s)
        {
            swap(s);
            return *this;
        }

        ////现代写法2
        //string& operator=(const string& s)     
        //{
        //    if (this != &s)
        //    {
        //        string tmp(s);
        //        swap(tmp);
        //    }

        //    return *this;
        //}


        ~string()
        {
            delete[] _str;
            _str = nullptr;
            _size = 0;
            _capacity = 0;
        }

        iterator begin()
        {
            return _str;
        }

        iterator end()
        {
            return _str + _size;
        }

        const_iterator begin() const
        {
            return _str;
        }
        const_iterator end() const
        {
            return _str + _size;
        }

        size_t size()
        {
            return _size;
        }

        size_t capacity()
        {
            return _capacity;
        }

        void reserve(size_t n)
        {
            if (n > _capacity)
            {
                char* tmp = new char[n + 1];
                strncpy(tmp, _str, _size + 1);            //strncpy不会因为拷贝到'\0'就停止，但strcpy会
                delete[] _str;
                _str = tmp;
                _capacity = n;
            }
        }

        void resize(size_t n, char ch = '/0')
        {
            if (n <= _size)
            {
                _size = n;
                _str[_size] = '\0';
            }
            else
            {
                if (n > _capacity)
                {
                    reserve(n);
                }
                for (size_t i = _size; i < n; i++)
                {
                    _str[i] = ch;
                }

                _size = n;
                _str[_size] = '\0';
            }
        }

        bool empty() const
        {
            return strcmp(_str, "") == 0;
        }

        void push_back(char ch)
        {
            if (_size == _capacity)
            {
                reserve(_capacity == 0 ? 4 : _capacity * 2);
            }

            _str[_size] = ch;
            _str[_size + 1] = '\0';
            _size++;
        }

        void append(const char* str)
        {
            size_t len = _size + strlen(str);
            if (len > _capacity)
            {
                reserve(len);
            }
            strcpy(_str + _size, str);
            _size = len;
        }

        string& operator+=(char ch)
        {
            push_back(ch);
            return *this;             // 返回左值（支持连续+=）
        }

        string& operator+=(const char* str)
        {
            append(str);
            return *this;
        }

        string& insert(size_t pos, char ch)
        {
            assert(pos <= _size);
            if (_size == _capacity)
            {
                reserve(_capacity == 0 ? 4 : _capacity * 2);
            }

            char* end = _str + _size;

            while (end >= _str + pos)
            {
                *(end + 1) = *(end);
                end--;
            }

            _str[pos] = ch;
            _size++;
            return *this;
        }
        string& insert(size_t pos, const char* str)
        {
            assert(pos <= _size);
            size_t len = strlen(str);
            if (len + _size > _capacity)
            {
                reserve(len + _size);
            }

            char* end = _str + _size;
            while (end >= _str + pos)
            {
                *(end + 1) = *(end);
                end--;
            }

            strncpy(_str + pos, str, len);
            _size += len;
            return *this;
        }

        string& erase(size_t pos, size_t len = npos)
        {
            assert(pos < _size);
            size_t n = _size - pos;
            if (len >= n)
            {
                _size = pos;
                _str[_size] = '\0';
            }
            else
            {
                strcpy(_str + pos, _str + pos + len);
                _size -= len;
            }

            return *this;
        }

        void clear()
        {
            _size = 0;
            _str[_size] = '\0';
        }

        void swap(string& s)
        {
            ::swap(_str, s._str);
            ::swap(_size, s._size);
            ::swap(_capacity, s._capacity);
        }

        const char* c_str() const
        {
            return _str;
        }

        char& operator[](size_t i)
        {
            assert(i < _size);
            return _str[i];
        }

        const char& operator[](size_t i) const
        {
            assert(i < _size);
            return _str[i];
        }

        size_t find(char ch, size_t pos = 0) const
        {
            assert(pos < _size);
            for (size_t i = pos; i < _size; i++)
            {
                if (_str[i] == ch)
                {
                    return i;
                }
            }

            return npos;
        }

        size_t find(const char* str, size_t pos = 0) const
        {
            assert(pos < _size);
            const char* ret = strstr(_str + pos, str);
            if (ret)
            {
                return ret - _str;
            }
            else
            {
                return npos;
            }
        }

        size_t rfind(char ch, size_t pos = npos) const
        {
            string tmp(*this);
            reverse(tmp.begin(), tmp.end());
            if (pos >= _size)
            {
                pos = _size - 1;               //rfind函数规定，当所给的pos大于等于字符串的有效长度时，看作所给pos为字符串最后一个字符的下标
            }
            pos = _size - 1 - pos;
            size_t ret = tmp.find(ch, pos);
            if (ret != npos)
            {
                return _size - 1 - ret;
            }
            else
            {
                return npos;
            }
        }
        size_t rfind(const char* str, size_t pos = 0) const
        {
            string tmp(*this);
            size_t len = strlen(str);
            reverse(tmp.begin(), tmp.end());
            char* arr = new char[len + 1];
            strcpy(arr, str);
            
            size_t left = 0, right = _size - 1;
            while (left < right)
            {
                ::swap(arr[left], arr[right]);
                left++;
                right--;
            }

            if (pos >= _size)
            {
                pos = _size - 1;
            }
            
            pos = _size - 1 - pos;
            size_t ret = tmp.find(arr, pos);
            delete[] arr;
            if (ret != npos)
                return _size - ret - len;
            else
                return npos;
            
        }

        bool operator>(const string& s) const
        {
            return strcmp(_str, s._str);
        }

        bool operator>=(const string& s) const
        {
            return (*this > s) || (*this == s);
        }

        bool operator<(const string& s) const
        {
            return !(*this >= s);
        }

        bool operator<=(const string& s) const
        {
            return !(*this > s);
        }

        bool operator==(const string& s) const
        {
            return strcmp(_str, s._str) == 0;
        }

        bool operator!=(const string& s) const
        {
            return !(*this == s);
        }

    private:
        char* _str;                         //存储字符串
        size_t _size;                       //记录字符串当前的有效长度
        size_t _capacity;                   //记录字符串当前的容量
        static const size_t npos;           //静态成员变量（整形最大值）
    };

    const size_t string::npos = -1;

    istream& operator>>(istream& in, string& s)
    {
        s.clear();
        char ch = in.get();
        while (ch != ' ' && ch != '\n')
        {
            s += ch;
            ch = in.get();
        }

        return in;
    }

    ostream& operator<<(ostream& out, const string& s)
    {
        for (auto e : s)
            cout << e;

        return out;
    }

    istream& getline(istream& in, string& s)
    {
        s.clear();
        char ch = in.get();
        while (ch != '\n')
        {
            s += ch;
            ch = in.get();
        }

        return in;
    }
}