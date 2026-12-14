
#include <iostream>
using namespace std;

struct TNODE {
	int key;
	TNODE* pLeft;
	TNODE* pRight;
};
typedef TNODE* TREE;


void CreateEmptyTree(TREE& T) {
	T = NULL;
}
TNODE* CreateTNode(int x) {
	TNODE* p = new TNODE; //cấp phát vùng nhớ động
	p->key = x; //gán trường dữ liệu của node = x
	p->pLeft = NULL;
	p->pRight = NULL;
	return p;
}
int Insert(TREE& T, TNODE* p) {
	if (T) {
		if (T->key == p->key) return 0;
		if (T->key > p->key)
			return Insert(T->pLeft, p);
		return Insert(T->pRight, p);
	}
	T = p;
	return 1;
}

void CreateTree(TREE& T) 
{
	int x;
	while (cin >> x && x != -1) 
	{
		Insert(T, CreateTNode(x));
	}
}

void FindSiblings(TREE T, int x) 
{
	if (T == NULL) 
	{
		cout << "Empty Tree.";
		return;
	}
	TNODE* parent = NULL;
	TNODE* cur = T;
	while (cur != NULL && cur->key != x) 
	{
		parent = cur;
		if (x < cur->key) cur = cur->pLeft;
		else cur = cur->pRight;
	}
	if (cur == NULL) 
	{
		cout << "Not found " << x << ".";
		return;
	}
	if (parent == NULL) 
	{
		cout << x << " is Root.";
		return;
	}
	if (parent->pLeft == cur) 
	{
		if (parent->pRight == NULL)
			cout << x << " has no siblings.";
		else
			cout << x << " and " << parent->pRight->key << " are siblings.";
	}
	else 
	{
		if (parent->pLeft == NULL)
			cout << x << " has no siblings.";
		else
			cout << parent->pLeft->key << " and " << x << " are siblings.";
	}
}


int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);

	int x;
	cin >> x;

	FindSiblings(T, x);

	return 0;
}
