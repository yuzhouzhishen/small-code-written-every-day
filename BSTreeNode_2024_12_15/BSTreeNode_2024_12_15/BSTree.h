#pragma once
#include <iostream>
using namespace std;

template<class K>
struct BSTreeNode
{
	K _key;
	BSTreeNode<K>* _left;
	BSTreeNode<K>* _right; 

	BSTreeNode(const K& key = 0)
		: _key(key)
		, _left(nullptr)
		, _right(nullptr)
	{}
};

template<class K>
class BSTree
{
	typedef BSTreeNode<K> Node;

public:
	BSTree()
		:_root(nullptr)
	{}

	Node* _Copy(Node* root)
	{
		if (root == nullptr)
			return nullptr;

		Node* copyNode = new Node(root->_key);
		copyNode->left = _Copy(root->_left);
		copyNode->right = _Copy(root->_right);
		return copyNode;
	}

	BSTree(const BSTree<K>& t)
	{
		_root = _Copy(t._root);
	}

	//传统写法
	/*BSTree<K>& operator=(BSTree<K> t)
	{
		if (*this != t)
		{
			_Destory(_root);
			_root = _Copy(t._root);
		}

		return *this;
	}*/

	BSTree<K> operator=(BSTree<K> t)
	{
		swap(_root, t._root);
		return *this;
	}

	void _Destory(Node* root)
	{
		if (root == nullptr)
			return;

		_Destory(root->_left);
		_Destory(root->_right);
		delete root;
	}

	~BSTree()
	{
		_Destory(_root);
		_root = nullptr;
	}

	//非递归
	/*bool Insert(const K& key)
	{
		if (_root == nullptr)
		{
			_root = new Node(key);
			return true;
		}

		Node* parent = nullptr;
		Node* cur = _root;
		while (cur)
		{
			if (key < cur->_key)
			{
				parent = cur;
				cur = cur->_left;
			}
			else if (key > cur->_key)
			{
				parent = cur;
				cur = cur->_right;
			}
			else
			{
				return false;
			}

			cur = new Node(key);

			if (key < parent->_key)
				parent->_left = cur;
			else
				parent->_right = cur;

			return true;
		}
	}*/

	//递归
	bool _Insert(Node*& root, const K& key)
	{
		if (root == nullptr)
		{
			root = new Node(key);
			return true;
		}

		if (key < root->_key)
		{
			return _Insert(root->_left, key);
		}
		else if (key > root->_key)
		{
			return _Insert(root->_right, key);
		}
		else
		{
			return false;
		}
	}

	bool Insert(const K& key)
	{
		return _Insert(_root, key);
	}

	/*bool Erase()
	{
		Node* parent = nullptr;
		Node* cur = _root;
		while (cur)
		{
			if (key < cur->_key)
			{
				parent = cur;
				cur = cur->_left;
			}
			else if (key > cur->_key)
			{
				parent = cur;
				cur = cur->_right;
			}
			else
			{
				if (cur->_left == nullptr)
				{
					if (cur == _root)
					{
						_root = cur->_right;
					}
					else
					{
						if (cur == parent->_left)
						{
							parent->_left = cur->_right;
						}
						else
						{
							parent->_right = cur->_right;
						}
					}
					delete cur;
					return true;
				}

				else if (cur->_right == nullptr)
				{
					if (cur == _root)
					{
						_root = cur->_left;
					}
					else
					{
						if (cur == parent->_left)
						{
							parent->_left = cur->_left;
						}
						else
						{
							parent->_right = cur->_left;
						}
					}
					delete cur;
					return true;
				}

				else
				{
					Node* minParent = cur;
					Node* minRight = cur->_right;

					while (minRight->_left)
					{
						minParent = minRight;
						minRight = minRight->_left;
					}

					cur->_key = minRight->_key;

					if (minRight == minParent->_left)
					{
						minParent->_left = minRight->_right;
					}
					else
					{
						minParent->_right = minRight->_right;
					}
					delete minRight;
					return true;
				}
			}
		}

		return false;
	}*/

	bool _Erase(Node*& root, const K& key)
	{
		if (root == nullptr)
			return false;
		if (key < root->_key)
		{
			return _Erase(root->_left, key);
		}
		else if (key > root->_key)
		{
			return _Erase(root->_right, key);
		}
		else
		{
			if (root->_left == nullptr)
			{
				Node* del = root;
				root = root->_right;
				delete del;
			}
			else if (root->_right == nullptr)
			{
				Node* del = root;
				root = root->_left;
				delete del;
			}
			else
			{
				/*Node* minParent = root;
				Node* minRight = root->_right;

				while (minRight->_left)
				{
					minParent = minRight;
					minRight = minRight->_left;
				}

				root->_key = minRight->_key;

				if (minRight == minParent->_left)
				{
					minParent->_left = minRight->_right;
				}
				else
				{
					minParent->_right = minRight->_right;
				}
				delete minRight;*/
				
				Node* minRight = root->_right;

				while (minRight->_left)
				{
					minRight = minRight->_left;
				}

				K minkey = minRight->_key;
				_Erase(root->_right, minkey);
				root->_key = minkey;
			}

			return true;
		}
	}

	bool Erase(Node*& root, const K& key)
	{
		return _Erase(root, key);
	}

	/*Node* find(const K& key)
	{
		Node* cur = _root;
		while (cur)
		{
			if (key < cur->_key)
			{
				cur = cur->_left;
			}
			else if (key > cur->_key)
			{
				cur = cur->_right;
			}
			else
			{
				return cur;
			}
		}

		return nullptr;
	}*/

	Node* _find(Node* root, const K& key)
	{
		if (root == nullptr)
			return nullptr;
		if (key < root->_key)
		{
			return _find(root->_left, key);
		}
		else if (key > root->_key)
		{
			return _find(root->_right, key);
		}
		else
		{
			return root;
		}
	}

	Node* find(const K& key)
	{
		return _find(_root, key);
	}


	void _InOrder(Node* root)
	{
		if (root == nullptr )
			return;

		_InOrder(root->_left);
		cout << root->_key << " ";
		_InOrder(root->_right);
	}

	void InOrder()
	{
		_InOrder(_root);
	}

private:
		Node* _root;
};