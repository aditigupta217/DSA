#include <iostream>
#include <queue>
using namespace std;
struct Node{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }

};

int heightnode(Node* root){
    if(root == NULL){
        return 0;
    }
    int lheight = heightnode(root->left);
    int rheight = heightnode(root->right);
    return max(lheight,rheight)+1;

}
int caldiameter(Node* root){
    if(root == NULL){
        return 0;
    }
    int lheight = heightnode(root->left);
    int rheight = heightnode(root->right);
    int currdiameter = lheight + rheight +1;

    int ld = caldiameter(root->left);
    int rd = caldiameter(root->right);
    return max(currdiameter, max(ld , rd));

}


int main(){
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(6);
    root->left->right = new Node(5);
    root->right->right = new Node(7);

    cout << caldiameter(root) << endl;


    return 0;

}