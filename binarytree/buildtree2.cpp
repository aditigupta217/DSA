#include <iostream>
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

int search(int inorder[] , int st, int end , int curr){
    for(int i = st ; i <= end ; i++){
        if(inorder[i] == curr){
            return i;
        }

    }
    return -1;
}
Node* buildtree(int postorder[] , int inorder[] , int st , int end){
    static int idx = 4 ;
    if(st > end){
        return NULL;
    }
    int val = postorder[idx];
    idx--;
    Node* curr = new Node(val);
    if(st == end){
        return curr;
    }

    int pos = search(inorder, st , end ,val);
    curr->right = buildtree(postorder, inorder , pos+1 , end);
    curr->left = buildtree(postorder , inorder , st, pos-1);

    return curr;

}  

void inorderprint(Node* root){
    if(root == NULL){
        return;
    }
    inorderprint(root->left);
    cout << root->data << " ";
    inorderprint(root->right);
}
int main(){
    int postorder[] = {4,2,5,3,1};
    int inorder[] = {4,2,1,5,3};

    Node* root = buildtree(postorder , inorder , 0,4);
    inorderprint(root);
    cout << "\n";
    return 0;
}