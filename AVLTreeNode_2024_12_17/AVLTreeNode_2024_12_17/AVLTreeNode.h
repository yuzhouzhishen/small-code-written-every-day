#pragma once
#include <iostream>
#include <assert.h>
using namespace std;

template<class K, class V>
struct AVLTreeNode
{
	AVLTreeNode<K, V>* _left;
	AVLTreeNode<K, V>* _right;
	AVLTreeNode<K, V>* _parent;

	pair<K, V> _kv;

	int _bf;

	AVLTreeNode(const pair<K, V>& kv)
		: _left(nullptr)
		, _right(nullptr)
		, _parent(nullptr)
		, _kv(kv)
		, _bf(0)
	{}
};

template<class K, class V>
class AVLTree
{
	typedef AVLTreeNode<K, V> Node;
public:
	AVLTree()
		: _root(nullptr)
	{}
	/*void RotateL(Node* parent);
	void RotateR(Node* parent);
	void RotateLR(Node* parent);
	void RotateRL(Node* parent);*/

	void RotateL(Node* parent)
	{
		Node* subR = parent->_right;
		Node* subRL = subR->_left;
		Node* parentParent = parent->_parent;

		parent->_parent = subR;
		subR->_left = parent;

		parent->_right = subRL;
		if (subRL)
		{
			subRL->_parent = parent;
		}

		if (parentParent == nullptr)
		{
			_root = subR;
			subR->_parent = nullptr;
		}
		else
		{
			if (parent == parentParent->_left)
			{
				parentParent->_left = subR;
			}
			else
			{
				parentParent->_right = subR;
			}
			subR->_parent = parentParent;
		}

		subR->_bf = parent->_bf = 0;
	}

	void RotateR(Node* parent)
	{
		Node* subL = parent->_left;
		Node* subLR = subL->_right;
		Node* parentParent = parent->_parent;

		subL->_right = parent;
		parent->_parent = subL;

		parent->_left = subLR;
		if (subLR)
			subLR->_parent = parent;

		if (parentParent == nullptr)
		{
			_root = subL;
			_root->_parent = nullptr;
		}
		else
		{
			if (parent == parentParent->_left)
			{
				parentParent->_left = subL;
			}
			else
			{
				parentParent->_right = subL;
			}
			subL->_parent = parentParent;
		}

		subL->_bf = parent->_bf = 0;
	}

	void RotateLR(Node* parent)
	{
		Node* subL = parent->_left;
		Node* subLR = subL->_right;
		int bf = subLR->_bf;

		RotateL(subL);

		RotateR(parent);

		if (bf == 1)
		{
			subLR->_bf = 0;
			subL->_bf = -1;
			parent->_bf = 0;
		}
		else if (bf == -1)
		{
			subLR->_bf = 0;
			subL->_bf = 0;
			parent->_bf = 1;
		}
		else if (bf == 0)
		{
			subLR->_bf = 0;
			subL->_bf = 0;
			parent->_bf = 0;
		}
		else
		{
			assert(false);
		}
	}

	void RotateRL(Node* parent)
	{
		Node* subR = parent->_right;
		Node* subRL = subR->_left;
		int bf = subRL->_bf;

		RotateR(subR);

		RotateL(parent);

		if (bf == 1)
		{
			subRL->_bf = 0;
			parent->_bf = -1;
			subR->_bf = 0;
		}
		else if (bf == -1)
		{
			subRL->_bf = 0;
			parent->_bf = 0;
			subR->_bf = 1;
		}
		else if (bf == 0)
		{
			subRL->_bf = 0;
			parent->_bf = 0;
			subR->_bf = 0;
		}
		else
		{
			assert(false);
		}
	}

	//bool Insert(const pair<K, V>& kv)
	//{
	//	if (_root == nullptr)
	//	{
	//		_root = new Node(kv);
	//		return true;
	//	}

	//	Node* cur = _root;
	//	Node* parent = nullptr;

	//	while (cur)
	//	{
	//		if (kv.first < cur->_kv.first)
	//		{
	//			parent = cur;
	//			cur = cur->_left;
	//		}
	//		else if (kv.first > cur->_kv.first)
	//		{
	//			parent = cur;
	//			cur = cur->_right;
	//		}
	//		else
	//		{
	//			return false;
	//		}
	//	}

	//	cur = new Node(kv);
	//	if (kv.first < parent->_kv.first)
	//	{
	//		parent->_left = cur;
	//		cur->_parent = parent;
	//	}
	//	else
	//	{
	//		parent->_right = cur;
	//		cur->_parent = parent;
	//	}

	//	while (cur != _root)
	//	{
	//		if (cur == parent->_left)
	//		{
	//			parent->_bf--;
	//		}
	//		else if (cur == parent->_right)
	//		{
	//			parent->_bf++;
	//		}
	//		if (parent->_bf == 0)
	//		{
	//			break;
	//		}
	//		else if (parent->_bf == -1 || parent->_bf == 1)
	//		{
	//			cur = parent;
	//			parent = parent->_parent;
	//		}
	//		else if (parent->_bf == -2 || parent->_bf == 2)
	//		{
	//			if (parent->_bf == -2)
	//			{
	//				if (cur->_bf == -1)
	//				{
	//					RotateR(parent);   // ÓÒµ¥Ðý
	//				}
	//				else
	//				{
	//					RotateLR(parent);  //×óÓÒË«Ðý
	//				}
	//			}
	//			else
	//			{
	//				if (cur->_bf == -1)
	//				{
	//					RotateRL(parent); //ÓÒ×óË«Ðý
	//				}
	//				else
	//				{
	//					RotateL(parent); //×óµ¥Ðý
	//				}
	//			}
	//			break;
	//		}
	//		else
	//		{
	//			assert(false);
	//		}
	//	}
	//	return true;
	//}

	pair<Node*, bool> Insert(const pair<K, V>& kv)
	{
		if (_root == nullptr)
		{
			_root = new Node(kv);
			return make_pair(_root, true);
		}

		Node* cur = _root;
		Node* parent = nullptr;

		while (cur)
		{
			if (kv.first < cur->_kv.first)
			{
				parent = cur;
				cur = cur->_left;
			}
			else if (kv.first > cur->_kv.first)
			{
				parent = cur;
				cur = cur->_right;
			}
			else
			{
				return make_pair(cur, false);
			}
		}

		cur = new Node(kv);
		Node* newnode = cur;
		if (kv.first < parent->_kv.first)
		{
			parent->_left = cur;
			cur->_parent = parent;
		}
		else
		{
			parent->_right = cur;
			cur->_parent = parent;
		}

		while (cur != _root)
		{
			if (cur == parent->_left)
			{
				parent->_bf--;
			}
			else if (cur == parent->_right)
			{
				parent->_bf++;
			}
			if (parent->_bf == 0)
			{
				break;
			}
			else if (parent->_bf == -1 || parent->_bf == 1)
			{
				cur = parent;
				parent = parent->_parent;
			}
			else if (parent->_bf == -2 || parent->_bf == 2)
			{
				if (parent->_bf == -2)
				{
					if (cur->_bf == -1)
					{
						RotateR(parent);   // ÓÒµ¥Ðý
					}
					else
					{
						RotateLR(parent);  //×óÓÒË«Ðý
					}
				}
				else
				{
					if (cur->_bf == -1)
					{
						RotateRL(parent); //ÓÒ×óË«Ðý
					}
					else
					{
						RotateL(parent); //×óµ¥Ðý
					}
				}
				break;
			}
			else
			{
				assert(false);
			}
		}
		return make_pair(newnode, true);
	}
	
	void Inorder()
	{
		_Inorder(_root);
	}

	void _Inorder(Node* root)
	{
		if (root == nullptr)
			return;

		_Inorder(root->_left);
		cout << root->_kv.first << " ";
		_Inorder(root->_right);
	}


	bool IsAVLTree()
	{
		int hight = 0;
		return _IsAVLTree(_root, hight);
	}

	bool _IsAVLTree(Node* root, int& hight)
	{
		if (root == nullptr)
		{
			hight = 0;
			return true;
		}

		int leftHight = 0;
		if (_IsAVLTree(root->_left, leftHight) == false)
			return false;
		
		int rightHight = 0;
		if (_IsAVLTree(root->_right, rightHight) == false)
			return false;

		if (rightHight - leftHight != root->_bf)
		{
			cout << "Æ½ºâÒò×ÓÉèÖÃÒì³£:" << root->_kv.first << endl;
		}

		hight = max(leftHight, rightHight) + 1;
		return abs(rightHight - leftHight) < 2;
	}

	Node* Find(const K& key)
	{
		Node* cur = _root;
		while (cur)
		{
			if (key < cur->_kv.first)
			{
				cur = cur->_left;
			}
			else if (key > cur->_kv.first)
			{
				cur = cur->_right;
			}
			else
			{
				return cur;
			}
		}

		return nullptr;
	}

	bool Midify(const K& key, const V& value)
	{
		Node* ret = Find(key);
		if (ret == nullptr)
			return false;
		
		ret->_kv.second = value;
		return true;
	}

	V& operator[](const K& key)
	{
		pair<Node*, bool> ret = Insert(make_pair(key, V()));
		Node* node = ret.first;
		return node->_kv.second;
	}

	bool Erase(const K& key)
	{
		Node* parent = nullptr;
		Node* cur = _root;

		Node* delParentPos = nullptr;
		Node* delPos = nullptr;

		while (cur)
		{
			if (key < cur->_kv.first)
			{
				parent = cur;
				cur = cur->_left;
			}
			else if (key > cur->_kv.first)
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
						_root = _root->_right;
						if (_root)
							_root->_parent = nullptr;
						delete cur;
						return true;
					}
					else
					{
						delParentPos = parent;
						delPos = cur;
					}
					break;
				}
				else if (cur->_right == nullptr)
				{
					if (cur == _root)
					{
						_root = _root->_left;
						if (_root)
							_root->_parent = nullptr;
						delete cur;
						return true;
					}
					else
					{
						delParentPos = parent;
						delPos = cur;
					}
					break;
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
					cur->_kv.first = minRight->_kv.first;
					cur->_kv.second = minRight->_kv.second;
					delParent = minParent;
					delPos = minRight;
					break;
				}
			}
		}

		if (delParentPos == nullptr)
			return false;

		Node* del = delPos;
		Node* delP = delParentPos;

		while (delPos != _root)
		{
			if (delPos == delParentPos->_left)
			{
				delParentPos->_bf++;
			}
			else if (delPos == delParentPos->_right)
			{
				delParentPos->_bf--;
			}

			if (delParentPos->_bf == 0)
			{
				delPos = delParentPos;
				delParentPos = delParentPos->_parent;
			}
			else if (delParentPos->_bf == 1 || delParentPos->_bf == -1)
			{
				break;
			}
			else if (delParentPos->_bf == 2 || delParentPos->_bf == -2)
			{
				if (delParentPos->_bf == -2)
				{
					if (delParentPos->_left->_bf == -1)
					{
						Node* tmp = delParentPos->_left;
						Rotate(delParentPos);
						delParentPos = tmp;
					}
					else if (delParentPos->_left->_bf == 1)
					{
						Node* tmp = delParentPos->_left->_right;
						RotateLR(delParentPos);
						delParentPos = tmp;
					}
					else
					{
						Node* tmp = delParentPos->_left;
						RotateR(delParentPos);
						delParentPos = tmp;

						delParentPos->_bf = 1;
						delParentPos->_right->_bf = -1;
						break;
					}		
				}
				else
				{
					if (delParentPos->_right->_bf == -1)
					{
						Node* tmp = delParentPos->_right->_left;
						RotateRL(delParentPos);
						delParentPos = tmp;
					}
					else if (delParentPos->_right->_bf == 1)
					{
						Node* tmp = delParentPos->_right;
						RotateL(delParentPos);
						delParentPos = tmp;
					}
					else
					{
						Node* tmp = delParentPos->_right;
						RotateL(delParentPos);
						delParentPos = tmp;

						delParentPos->_bf = -1;
						delParentPos->_left->_bf = 1;
					}
				}

				delPos = delParentPos;
				delParentPos = delParentPos->_parent;
			}
			else
			{
				assert(false);
			}
		}

		if (del->_left == nullptr)
		{
			if (del == delP->_left)
			{
				delP->_left = del->_right;
				if (del->_right)
					del->_right->_parent = delP;
			}
			else
			{
				delP->_right = del->_right;
				if (del->_right)
					del->_right->_parent = delP;
			}
		}
		else
		{
			if (del == delP->_left)
			{
				delP->_left = del->_left;
				if (del->_left)
					del->_left->_parent = delP;
			}
			else
			{
				delP->_right = del->_left;
				if (del->_left)
					del->_left->_parent = delP;
			}
		}

		delete del;
		return true;
	}

private:
	Node* _root;
};