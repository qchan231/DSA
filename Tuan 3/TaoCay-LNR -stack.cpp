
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

void insertNode(TREE& T, int x)
{
	if (T == NULL) 
	{
		T = CreateNode(x);
	}
	else if (x < T->key) {
		insertNode(T->pLeft, x);
	}
	else if (x > T->key) {
		insertNode(T->pRight, x);
	}
}

void CreateTree(TREE& T)
{
	int n;
	while (cin >> n && n != -1)
	{
		insertNode(T, n);
	}
}

void LNR(TREE T) 
{
	if (T != NULL) 
	{
		LNR(T->pLeft);
		cout << T->key << " ";
		LNR(T->pRight);
	}
}

void PrintTree(TREE T)
{
	if (T == NULL)
	{
		cout << "Empty Tree.";
		return;
	}
	LNR(T);
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);
	PrintTree(T);
	return 0;
}
