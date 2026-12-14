#include <iostream>
using namespace std;

struct TNODE 
{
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

TNODE* Insert(TNODE* root, int x) 
{
	if (root == NULL) return CreateNode(x);
	if (x < root->key)
		root->pLeft = Insert(root->pLeft, x);
	else if (x > root->key)
		root->pRight = Insert(root->pRight, x);
	return root;
}

bool first = true;

void PrintLRN(TNODE* root) 
{
	if (root == NULL) return;
	PrintLRN(root->pLeft);
	PrintLRN(root->pRight);
	if (!first) cout << " ";
	cout << root->key;
	first = false;
}

int main()
{
	int n, x;
	cin >> n;
	TNODE* root = NULL;
	for (int i = 0; i < n; i++)
	{
		cin >> x;
		root = Insert(root, x);
	}
	PrintLRN(root);
	return 0;
}

