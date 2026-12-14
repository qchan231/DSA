
#include <iostream>
#include <queue>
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

bool areIdentical(TREE a, TREE b) 
{
	if (a == NULL && b == NULL) return true;
	if (a == NULL || b == NULL) return false;
	return a->key == b->key
		&& areIdentical(a->pLeft, b->pLeft)
		&& areIdentical(a->pRight, b->pRight);
}

int main() {
	TNODE* T1, * T2;
	T1 = NULL; T2 = NULL;

	CreateTree(T1);
	CreateTree(T2);

	cout << boolalpha << areIdentical(T1, T2);

	return 0;
}
