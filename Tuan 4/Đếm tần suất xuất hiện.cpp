
#include <iostream>
#include <vector>
using namespace std;

const int HSIZE = 200003;

struct Node {
    int key;
    int cnt;
    Node* next;
};

Node* table[HSIZE];
vector<Node*> order;

int hashKey(int x) {
    return x % HSIZE;
}

void add(int key)
{
	int i = hashKey(key);
	for (Node* p = table[i]; p != NULL; p = p->next) 
    {
		if (p->key == key) 
        {
			p->cnt++;
			return;
		}
	}
Node* newNode = new Node;
newNode->key = key;
newNode->cnt = 1;
newNode->next = table[i];
table[i] = newNode;
order.push_back(newNode);
}

void countFrequencies(const vector<int>& a) {
    for (int x : a) {
        add(x);
    }

    for (Node* p : order) {
        cout << p->key << ' ' << p->cnt << '\n';
    }
}                               

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    countFrequencies(a);

    return 0;
}
