#include "RBTreeNode.h"

int main()
{
	RBTree<int, int> t;
	t.Insert(make_pair(1, 1));
	t.Insert(make_pair(2, 2));
	t.Insert(make_pair(23, 23));
	t.Insert(make_pair(22, 22));
	t.Insert(make_pair(12, 12));
	t.Inorder();
	cout << endl;	
	if (t.IsRBTree())
		cout << "isRBTree" << endl;;

	return 0;
}