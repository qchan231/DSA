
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
void CreateTree(TREE& T) {
	int x;
	do {
		cin >> x;
		if (x == -1) break;
		Insert(T, CreateTNode(x));
	} while (true);
}

void PrintParent(TREE T, int x) 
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
		cout << "Not found " << x << ".";
	else if (parent == NULL)
		cout << x << " has no parent.";
	else
		cout << parent->key << " is parent of " << x << ".";
}

int main() {
	TREE T; //hay: TNODE* T;
	T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
	CreateTree(T);

	int x;
	cin >> x;

	PrintParent(T, x);

	return 0;
}
