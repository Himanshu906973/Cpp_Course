
#include<iostream>
using namespace std;

class Node {
public:
    int data;
    int height;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        height = 1;
        left = right = NULL;
    }
};

int getHeight(Node* root) {
    if(root == NULL) {
        return 0;
    }
    return root->height;
}

int getBalance(Node* root) {
    if(root == NULL) {
        return 0;
    }
    return getHeight(root->left) - getHeight(root->right);
}

// Right Rotation
Node* rightRotation(Node* root) {
    Node* child = root->left;
    Node* childRight = child->right;

    child->right = root;
    root->left = childRight;

    // Update height
    root->height = 1 + max(getHeight(root->left),
                           getHeight(root->right));

    child->height = 1 + max(getHeight(child->left),
                            getHeight(child->right));

    return child;
}

// Left Rotation
Node* leftRotation(Node* root) {
    Node* child = root->right;
    Node* childLeft = child->left;

    child->left = root;
    root->right = childLeft;

    // Update height
    root->height = 1 + max(getHeight(root->left),
                           getHeight(root->right));

    child->height = 1 + max(getHeight(child->left),
                            getHeight(child->right));

    return child;
}

// Delete Node
Node* deleteNode(Node* root, int key) {

    if(root == NULL) {
        return NULL;
    }

    if(key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if(key > root->data) {
        root->right = deleteNode(root->right, key);
    }
    else {

        // No child
        if(root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }

        // Only left child
        else if(root->left != NULL && root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Only right child
        else if(root->left == NULL && root->right != NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        // Both children exist
        else {
            // Find smallest element in right subtree
            Node* cur = root->right;

            while(cur->left != NULL) {
                cur = cur->left;
            }

            root->data = cur->data;

            root->right = deleteNode(root->right, cur->data);
        }
    }

    // Update height
    root->height = 1 + max(getHeight(root->left),
                           getHeight(root->right));

    // Check balance
    int balance = getBalance(root);

    // Left side
    if(balance > 1) {

        // LL
        if(getBalance(root->left) >= 0) {
            return rightRotation(root);
        }

        // LR
        else {
            root->left = leftRotation(root->left);
            return rightRotation(root);
        }
    }

    // Right side
    else if(balance < -1) {

        // RR
        if(getBalance(root->right) <= 0) {
            return leftRotation(root);
        }

        // RL
        else {
            root->right = rightRotation(root->right);
            return leftRotation(root);
        }
    }

    return root;
}

// Preorder Traversal
void preorder(Node* root) {
    if(root == NULL) {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Inorder Traversal
void inorder(Node* root) {
    if(root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {

    Node* root = NULL;

    // Create initial AVL Tree manually
    root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(50);

    root->left->left = new Node(10);
    root->left->right = new Node(25);

    root->right->left = new Node(40);
    root->right->right = new Node(60);

    root->height = 4;
    root->left->height = 2;
    root->right->height = 2;

    cout << "Before Deletion :" << endl;

    cout << "Preorder :" << endl;
    preorder(root);

    cout << "\nInorder :" << endl;
    inorder(root);

    // Delete node
    root = deleteNode(root, 10);

    cout << "\n\nAfter Deletion :" << endl;

    cout << "Preorder :" << endl;
    preorder(root);

    cout << "\nInorder :" << endl;
    inorder(root);

    return 0;
}
