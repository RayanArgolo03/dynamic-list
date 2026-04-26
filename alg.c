
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(const int value){
    struct Node *newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->value = value;
    newNode->left = NULL;
    newNode->right = NULL;   

    return newNode;
}

void setChildren(struct Node *const left, struct Node *const right, struct Node *const node) {
    if (left != NULL) node->left = left;
    if (right != NULL) node->right = right;
}


int main(int argc, char const *argv[]){ 

    struct Node *const root = createNode(15);
    struct Node *const leftParent = createNode(13);
    struct Node *const rightParent = createNode(14);
    
    setChildren(leftParent, rightParent, root);
    
    struct Node *const leftChildren = createNode(12);
    struct Node *const rigthChildren = createNode(11);
    
    setChildren(leftChildren, NULL, leftParent);
    setChildren(NULL, rigthChildren, rightParent);

    return 0;
}

