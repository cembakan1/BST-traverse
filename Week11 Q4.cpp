#include <iostream>
#include <queue>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

Node* insert(Node* root, int val) {
    if (!root) return new Node(val);
    if (val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}
void printLevelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);

    cout << "Level-Order (Soldan Saga): ";
    while (!q.empty()) {
        Node* current = q.front();
        q.pop();
        cout << current->data << " ";

        if (current->left) q.push(current->left);
        if (current->right) q.push(current->right);
    }
    cout << endl;
}

void printReverseLevelOrder(Node* root) {
    if (!root) return;

    queue<Node*> q;
    stack<Node*> s;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();
        s.push(current);
        if (current->right) q.push(current->right);
        if (current->left) q.push(current->left);
    }

    cout << "Reverse Level-Order (Asagidan Yukariya): ";
    while (!s.empty()) {
        cout << s.top()->data << " ";
        s.pop();
    }
    cout << endl;
}

int main() {
    Node* root = NULL;
    int n, val;

    cout << "--- SORU 4: Tree Traversals ---" << endl;
    cout << "Agaca kac eleman eklemek istersiniz?: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << (i + 1) << ". elemani girin: ";
        cin >> val;
        root = insert(root, val);
    }
    cout << "\n--- Sonuclar ---" << endl;

    printLevelOrder(root);
    printReverseLevelOrder(root);
    return 0;
}