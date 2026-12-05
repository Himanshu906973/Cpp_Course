#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    int height;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        height=1;
        left=right=NULL;
    }
};

int getHeight(Node* root){
    if(root==NULL){
        return 0;
    }
    return root->height;
};
int getBalance(Node* root){
    return getHeight(root->left)-getHeight(root->right);
}

//right rotataion
Node* rightRotation(Node* root){
    Node* child=root->left;
    Node* childRight=child->right;
    child->right=root;
    root->left=childRight;

    //update the height
    root->height=1+max(getHeight(root->left),getHeight(root->right));
    child->height=1+max(getHeight(child->left),getHeight(child->right));
    return child;
}
//left rotation 
Node* leftRotation(Node* root){
    Node* child=root->right;
    Node* childLeft=child->left;
    child->left=root;
    root->right=childLeft;

    //update the height
    root->height=1+max(getHeight(root->left),getHeight(root->right));
    child->height=1+max(getHeight(child->left),getHeight(child->right));
    return child;
}
Node* insert(Node* root, int key){
    //Doesn't exist
    if(root==NULL){
        return new Node(key);
    }
    //Exist
    if(key<root->data){
        //left side
        root->left=insert(root->left,key);
    }else if(key>root->data){
        root->right=insert(root->right,key);
    }else {
        //if euqual , duplicate not allowed
        return root;
    }

    //update height
    root->height=1+max(getHeight(root->left),getHeight(root->right));

    //balancing check
    int balance = getBalance(root);

    //left left case
    if(balance>1 && key<root->left->data){
        return rightRotation(root);
    }
    //right right case
    else if(balance<-1 && root->right->data<key){
        return leftRotation(root);
    }
    //left right case
    else if(balance>1 && key>root->left->data){
        root->left=leftRotation(root->left);
        return rightRotation(root);
    }
    //right left case
    else if(balance<-1 && root->right->data>key){
        root->right=rightRotation(root->right);
        return leftRotation(root);
    }
    //no balancing
    else {
        return root;
    }

}
void preorder(Node* root){
    if(root==NULL){
        return ;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node* root){
    if(root==NULL){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main(){

    //Duplicate elements are not allowed 
    Node* root=NULL;
    root=insert(root,10);
    root=insert(root,20);
    root=insert(root,30);
    root=insert(root,50);
    root=insert(root,70);
    root=insert(root,5);
    root=insert(root,100);
    root=insert(root,95);
    cout<<"Preorder :"<<endl;
    preorder(root);
    cout<<"\nInorder :"<<endl;
    inorder(root);

    return 0;
}