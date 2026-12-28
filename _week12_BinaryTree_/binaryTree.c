#include <stdio.h>
#include <stdlib.h>
#include "stack.c"

typedef struct Node {
    int data;
    struct Node* lp;
    struct Node* rp;    
} Node;

Node* newNode(int value){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp -> data = value;
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
}
// show (3 cach)
//insertTree
//sumCal heightCal freeTree
//tinh so nut, so la

void insertTree(Node** root, int* arr, int n, int index){
    if(index < n){
        *root = newNode(arr[index]);    
        insertTree(&(*root) -> lp, arr, n, 2*index + 1);
        insertTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

void showPostOrder(Node* root){
    if(root == NULL) return;
    showPostOrder(root -> lp);
    showPostOrder(root -> rp);
    printf("%d  ", root -> data);
}

void showInOrder(Node* root){
    if(root == NULL) return;
    showPostOrder(root -> lp);
    printf("%d  ", root -> data);
    showPostOrder(root -> rp);
}

int sumCal(Node* root){
    if(root == NULL) return 0;
    return root -> data + sumCal(root -> lp)
                        + sumCal(root -> rp);
}

int heightCal(Node* root){
    if (root == NULL) return 0;
    int lpHeight = heightCal(root->lp);
    int rpHeight = heightCal(root->rp);
    return 1 + (lpHeight > rpHeight ? lpHeight : rpHeight);
}

int numberOfNodes (Node* root){
    if (root == NULL) return 0;
    return 1 + numberOfNodes(root->lp) + numberOfNodes (root->rp);
}

int countLeaves(Node* root) {
    if (root == NULL) return 0;
    if (root->lp == NULL && root->rp == NULL) return 1;
    return countLeaves(root->lp) + countLeaves(root->rp);
}

void freeTree(Node** root){
    if(*root == NULL) return;
    freeTree(&(*root) -> lp);
    freeTree(&(*root) -> rp);
    free(*root);
    *root = NULL;
}

int main(){
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    Node* root = NULL;
    insertTree(&root, arr, 7, 0);

    printf("In-order traverse: ");
    showInOrder(root);
    printf("\n");

    printf("Height: %d\n", heightCal(root));

    freeTree(&root);

    return 0;
}