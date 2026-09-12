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

Node* buildtree(vector<int>& values) {
    idx++;

    if (values[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(values[idx]);

    root->left = buildtree(values);
    root->right = buildtree(values);

    return root;
}

// height of tree
int height(Node* root){
    if(root == NULL){
        return 0;
    }
    int lefth = height(root->left);
    int righth = height(root->right);
    return max(lefth, righth)+1;

}

//count of nodes
int count(Node* root){
    if(root== NULL){
        return 0;
    }
    int leftcount = count(root->left);
    int rightcount = count(root->right);
    return (leftcount+rightcount)+1;
}

// sum of nodes
int sum(Node* root){
    if(root== NULL){
        return 0;
    }
    int leftsum = sum(root->left);
    int rightsum = sum(root->right);
    return leftsum+rightsum+ root->data;
}


int main() {
    vector<int> values = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node* root = buildtree(values);

    cout << sum(root) << endl;

    return 0;
}