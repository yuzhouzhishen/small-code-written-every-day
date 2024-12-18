#include "queue.h"

int main()
{
	lj::queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	q.push(5);

	while (q.size())
	{
		cout << q.front() << " ";
		q.pop();
	}

	cout << endl;

	return 0;
}