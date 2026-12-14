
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

int CountNode(TREE T) 
{
	if (T == NULL) return 0;
	return 1 + CountNode(T->pLeft) + CountNode(T->pRight);
}


void Duyet(TREE T, bool& first) 
{
	if (T == NULL) return;
	Duyet(T->pLeft, first);
	if (CountNode(T->pLeft) - CountNode(T->pRight) == 1) 
	{
		if (!first) cout << " ";
		cout << T->key;
		first = false;
	}
	Duyet(T->pRight, first);
}

void TongSoNodeTrai_LonHon_TongSoNodePhai_1dv(TREE T) 
{
	bool first = true;
	Duyet(T, first);
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)

	CreateTree(T);

	if (T == NULL) cout << "Empty Tree.";
	else TongSoNodeTrai_LonHon_TongSoNodePhai_1dv(T);

	return 0;
}
