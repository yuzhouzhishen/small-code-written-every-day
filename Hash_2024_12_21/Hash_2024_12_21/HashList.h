#include <iostream>
#include <vector>
using namespace std;

template<class K, class V>
struct HashNode
{
	pair<K, V> _kv;
	HashNode<K, V>* _next;

	HashNode(const pair<K, V>& kv)
		: _kv(kv)
		, _next(nullptr)
	{}
};

template<class K, class V>
class HashList
{
	typedef HashNode<K, V> Node;

public:
	const size_t primeList[PRIMECOUNT] = ///让hash表的大小为素数,减少hash冲突
	{
		53ul, 97ul, 193ul, 389ul, 769ul,
		1543ul, 3079ul, 6151ul, 12289ul, 24593ul,
		49157ul, 98317ul, 196613ul, 393241ul, 786433ul,
		1572869ul, 3145739ul, 6291469ul, 12582917ul, 25165843ul,
		50331653ul, 100663319ul, 201326611ul, 402653189ul, 805306457ul,
		1610612741ul, 3221225473ul, 4294967291ul
	};
	size_t GetNextPrime(size_t prime)
	{
		const int PRIMECOUNT = 28;
		size_t i = 0;
		for (i = 0; i < PRIMECOUNT; i++)
		{
			if (primeList[i] > prime)
				return primeList[i];
		}
		return primeList[i];
	}

	HashNode<K, V>* Find(const K& key)
	{
		if (_table.size() == 0)
			return nullptr;

		size_t index = key % _table.size();
		HashNode<K, V>* cur = _table[index];
		while (cur)
		{
			if (cur->_kv.first == key)
				return cur;
			cur = cur->_next;
		}
		return nullptr;
	}

	bool Insert(const pair<K, V>& kv)
	{
		Node* ret = Find(kv.first);
		if (ret)
			return false;

		if (_n == _table.size())
		{
			vector<Node*> newtable;
			size_t newsize = _table.size() == 0 ? 4 : 2 * _table.size();
			newtable.resize(newsize);

			for (size_t i = 0; i < _table.size(); i++)
			{
				if (_table[i])
				{
					Node* cur = _table[i];
					while (cur)
					{
						Node* next = cur->_next;
						size_t index = cur->_kv.first % newtable.size();
						cur->_next = newtable[index];
						newtable[index] = cur;

						cur = next;
					}
					_table[i] = nullptr;
				}
			}

			_table.swap(newtable);
		}

		size_t index = kv.first % _table.size();
		Node* newnode = new Node(kv);
		newnode->_next = _table[index];
		_table[index] = newnode;

		_n++;
		return true;
	}

	bool Erase(const K& key)
	{
		size_t index = key % _table.size();
		Node* prev = nullptr;
		Node* cur = _table[index];
		while (cur)
		{
			if (cur->_kv.first == key)
			{
				if (prev == nullptr)
					_table[index] = cur->_next;
				else
					prev->_next = cur->_next;
				
				delete cur;
				_n--;
				return true;
			}
			prev = cur;
			cur = cur->_next;
		}

		return false;
	}

private:
	vector<Node*> _table;
	size_t _n = 0;
};