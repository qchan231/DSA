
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

void insertNode(TREE& T, int x)
{
	if (T == NULL) {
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

void PrintTreeBFS(TREE T)
{
	if (T == NULL)
	{
		cout << "Empty tree.";
		return;
	}
	queue<TNODE*> q;
	q.push(T);
	while (!q.empty())
	{
		TNODE* p = q.front();
		q.pop();
		cout << p->key << " ";
		if (p->pLeft != NULL) q.push(p->pLeft);
		if (p->pRight != NULL) q.push(p->pRight);
	}
}

int main() {
	TNODE* T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);
	PrintTreeBFS(T);
	return 0;
}
