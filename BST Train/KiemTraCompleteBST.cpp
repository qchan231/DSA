
#include <iostream>
#include <queue>
#include <cmath>
using namespace std;

struct TNODE {
	int key;
	TNODE* pLeft;
	TNODE* pRight;
};
typedef TNODE* TREE;

TNODE* CreateNode(int x) 
{
	TNODE* p = new TNODE;
	p->key = x;
	p->pLeft = NULL;
	p->pRight = NULL;
	return p;
}

void InsertNode(TREE& T, int x) 
{
	if (T == NULL) 
	{
		T = CreateNode(x);
	}
	else if (x < T->key) 
	{
		InsertNode(T->pLeft, x);
	}
	else if (x > T->key) 
	{
		InsertNode(T->pRight, x);
	}
}

void CreateTree(TREE& T) 
{
	int x;
	while (cin >> x && x != -1)
	{
		InsertNode(T, x);
	}
}

bool IsCompleteBST(TREE T) 
{
	if (T == NULL) return true;
	queue<TNODE*> q;
	q.push(T);
	bool seenNull = false;
	while (!q.empty()) 
	{
		TNODE* cur = q.front();
		q.pop();
		if (cur == NULL) 
		{
			seenNull = true;
		}
		else {
			if (seenNull) return false;
			q.push(cur->pLeft);
			q.push(cur->pRight);
		}
	}
	return true;
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);

	if (T == NULL) cout << "Empty Tree.";
	else cout << boolalpha << IsCompleteBST(T);

	return 0;
}
