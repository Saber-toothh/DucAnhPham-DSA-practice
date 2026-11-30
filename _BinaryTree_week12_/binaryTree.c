#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;    
} Node;

Node* newNode(int value){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp -> data = value;
    temp -> left = NULL;
    temp -> right = NULL;
    return temp;
}
// show (3 cach)
//insertTree
//sumCal heightCal freeTree

void insertTree(Node** root, int* arr, int n, int index){
    if(index < n){
        *root = newNode(arr[index]);    
        insertTree(&(*root) -> left, arr, n, 2*index + 1);
        insertTree(&(*root) -> right, arr, n, 2*index + 2);
    }
}

void showPostOrder(Node* root){
    if(root == NULL) return;
    showPostOrder(root -> left);
    showPostOrder(root -> right);
    printf("%d  ", root -> data);
}

void showInOrder(Node* root){
    if(root == NULL) return;
    showPostOrder(root -> left);
    printf("%d  ", root -> data);
    showPostOrder(root -> right);
}

int sumCal(Node* root){
    if(root == NULL) return 0;
    return root -> data + sumCal(root -> left)
                        + sumCal(root -> right);
}

int heightCal(Node* root){
    if (root == NULL) return 0;
    int leftHeight = heightCal(root->left);
    int rightHeight = heightCal(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

void freeTree(Node** root){
    if(*root == NULL) return;
    freeTree(&(*root) -> left);
    freeTree(&(*root) -> right);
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