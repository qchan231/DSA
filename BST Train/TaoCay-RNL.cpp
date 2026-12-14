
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
	p->key = x ;
	p->pLeft = NULL;
	p->pRight = NULL;
	return p;
}

void InsertNode(TREE& T, int x) 
{
	if (T == NULL) 
	{
		T = CreateNode(x);
		return;
	}
	if (x < T->key)
		InsertNode(T-> pLeft , x);
	else if (x > T->key)
		InsertNode(T-> pRight , x);
}


void CreateTree(TREE& T) 
{
	int x;
	while (cin >> x && x != -1) 
	{
		InsertNode(T, x);
	}
}

void RNL(TREE T) {
	if (T != NULL) {
		RNL(T-> pRight );
		cout << T-> key << " ";
		RNL(T-> pLeft );
	}
}

void PrintTree(TREE T) 
{
	if (T == NULL)
		cout << "Empty Tree.";
	else
		RNL(T);
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);
	PrintTree(T);
	return 0;
}
