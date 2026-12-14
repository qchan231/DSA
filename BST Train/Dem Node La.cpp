
#include <iostream>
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

int CountLeaf(TREE T) {
	if (T == NULL) return 0;
	if (T->pLeft == NULL && T->pRight == NULL) return 1;
	return CountLeaf(T->pLeft) + CountLeaf(T->pRight);
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);

	cout << CountLeaf(T);
	return 0;
}
