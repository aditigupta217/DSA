#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node* buildtree(vector<int>& preorder) {
    idx++;

    if (preorder[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(preorder[idx]);

    root->left = buildtree(preorder);
    root->right = buildtree(preorder);

    return root;
}

void preorder(Node* root) {
    if (root == NULL) {
        return;
    }

    cout << root->data << " ";

    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void levelorder(Node* root){
    queue<Node*> q;
    q.push(root);
    while(q.size() > 0){
        Node* curr = q.front();
        cout << curr->data << " ";
        q.pop();

        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }
    cout<< endl;
}
int main() {
    vector<int> values = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node* root = buildtree(values);

    //preorder(root);
    //inorder(root);
    //postorder(root);
    levelorder(root);
    cout << endl;

    return 0;
}