#pragma once
#include <iostream>
#include <assert.h>
using namespace std;

namespace lj
{
	template<class T>
	struct _list_node
	{
		_list_node(const T& val = T())
			: _val(val)
			, _next(nullptr)
			, _prev(nullptr)
		{}

		T _val;
		_list_node<T>* _next;
		_list_node<T>* _prev;
	};

	template<class T, class Ref, class Ptr>
	struct _list_iterator
	{
		typedef _list_node<T> node;
		typedef _list_iterator<T, Ref, Ptr> self;

		_list_iterator(node* pnode)
			:_pnode(pnode)
		{}

		self operator++()
		{
			_pnode = _pnode->_next;
			return *this;
		}

		self operator--()
		{
			_pnode = _pnode->_prev;
			return *this;
		}

		self operator++(int) //int表示是前置++
		{
			self tmp(*this);
			_pnode = _pnode->_next;
			return tmp;
		}

		self operator--(int)
		{
			self tmp(*this);
			_pnode = _pnode->_prev;
			return tmp;
		}

		bool operator==(const self& s) const
		{
			return _pnode == s._pnode;
		}

		bool operator!=(const self& s) const
		{
			return _pnode != s._pnode;
		}

		Ref operator*()
		{
			return _pnode->_val;
		}

		Ptr operator->()
		{
			return &_pnode->_val;
		}

		node* _pnode;
	};

	template<class T>
	class list
	{
	public:
		typedef _list_node<T> node;
		typedef _list_iterator<T, T&, T*> iterator;
		typedef _list_iterator<T, const T&, const T*> const_iterator;

		list()
		{
			_head = new node;
			_head->_next = _head;
			_head->_prev = _head;
		}

		list(const list<T>& lt)
		{
			_head = new node;
			_head->_next = _head;
			_head->_prev = _head;
			for (const auto& e : lt)
			{
				push_back(e);
			}
		}

		//传统写法
		/*list<T>& operator=(const list<T>* lt)
		{
			if (*this != lt)
			{
				clear();
				for (const auto& e : lt)
				{
					push_back(e);
				}
			}
			return *this;
		}*/

		//现代写法
		list<T>& operator=(list<T> lt)       //编译器接收右值的时候自动调用其拷贝构造函数
		{
			swap(lt);
			return *this;
		}

		~list()
		{
			clear();
			delete _head;
			_head = nullptr;
		}

		iterator begin()
		{
			return iterator(_head->_next);
		}

		iterator end()
		{
			return iterator(_head);
		}

		const_iterator begin() const
		{
			return const_iterator(_head->_next);
		}

		const_iterator end() const
		{
			return const_iterator(_head);
		}

		T& front()
		{
			return *begin();
		}

		T& back()
		{
			return *(--end());
		}

		const T& front() const
		{
			return *begin();
		}

		const T& back() const
		{
			return *(--end());
		}

		void insert(iterator pos, const T& x)
		{
			assert(pos._pnode);

			node* cur = pos._pnode;
			node* prev = cur->_prev;
			node* newnode = new node(x);

			newnode->_next = cur;
			cur->_prev = newnode;

			newnode->_prev = prev;
			prev->_next = newnode;
		}

		iterator erase(iterator pos)
		{
			assert(pos._pnode);
			assert(pos != end());

			node* cur = pos._pnode;
			node* next = cur->_next;
			node* prev = cur->_prev;

			delete cur;

			prev->_next = next;
			next->_prev = prev;

			return iterator(next);
		}

		void push_back(const T& x)
		{
			insert(end(), x);
		}

		void pop_back()
		{
			erase(--end());
		}

		void push_front(const T& x)
		{
			insert(begin(), x);
		}

		void pop_front()
		{
			erase(begin());
		}

		size_t size() const
		{
			size_t sz = 0;
			const_iterator it = begin();
			while (it != end())
			{
				sz++;
				it++
			}

			return sz;
		}

		void resize(size_t n, const T& val = T())
		{
			iterator it = begin();
			size_t len = 0;
			while (len < n && i != end())
			{
				len++;
				i++;
			}
			if (len == n)
			{
				while (i != end())
				{
					i = erase(i); //it不需要++，因为erase返回的就是next
				}
			}
			else
			{
				while (len < n)
				{
					push_back(val);
					len++;
				}
			}
		}

		void clear()
		{
			iterator it = begin();
			while (it != end())
			{
				erase(it); //it不需要++，因为erase返回的就是next
			}
		}

		bool empty() const
		{
			return begin() == end();
		}

		void swap(list<T>& lt)
		{
			::swap(_head, lt._head);
		}

	private:
		node* _head;
	};
}