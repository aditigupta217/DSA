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

int countnode(Node* root){
    if(root == NULL){
        return 0;
    }
    return countnode(root->left) + countnode(root->right) + 1;

}
int sumnode(Node* root){
    if(root == NULL){
        return 0;
    }

    return sumnode(root->left)+sumnode(root->right)+root->data;
}

int main(){
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(6);
    root->left->right = new Node(5);
    root->right->right = new Node(7);

    cout << countnode(root) << endl;
    cout << sumnode(root) <<endl;


    return 0;

}