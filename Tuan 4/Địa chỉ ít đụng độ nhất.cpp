#include <iostream>

#include <vector>

using namespace std;

struct Node
{
	int key;
	Node* next;
};

struct HASHTABLE
{
	int n;
	int M;
	vector<Node*> table;
};

Node* CreateNode(int x)
{
	Node* p = new Node;
	p->key = x;
	p->next = NULL;
	return p;
}

void AddHead(Node*& head, Node* p)
{
	p->next = head;
	head = p;
}


int hashKey(int x, int M)
{
	return x % M;
}

void add(HASHTABLE& H, int x)
{
	int h = hashKey(x, H.M);
	Node* p = H.table[h];
	while (p != NULL) 
	{
		if (p->key == x)
			return;
		p = p->next;
	}
	AddHead(H.table[h], CreateNode(x));
}

int dem(Node* a)
{
	int n = 0;
	Node* p = a;
	while (p != NULL)
	{
		n++;
		p = p->next;
	}
	return n;
}

void xuly(HASHTABLE& H) 
{
	int minLen = -1;
	for (int i = 0; i < H.M; i++) {
		int d = dem(H.table[i]);
		if (d >= 2 && (minLen == -1 || d < minLen))
			minLen = d;
	}
	if (minLen == -1) return;
	bool first = true;
	for (int i = 0; i < H.M; i++) 
	{
		if (dem(H.table[i]) == minLen) 
		{
			if (!first) cout << " ";
			cout << i;
			first = false;
		}
	}
}

int main() 
{
	HASHTABLE H;
	cin >> H.n >> H.M;
	H.table.assign(H.M, nullptr);
	for (int i = 0; i < H.n; i++)
	{
		int x;
		cin >> x;
		add(H, x);
	}
	xuly(H);
	return 0;
}