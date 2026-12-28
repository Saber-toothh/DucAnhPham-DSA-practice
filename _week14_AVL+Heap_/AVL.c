#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* lp;
    struct Node* rp;
    int height;
    int balanceFactor;
} Node;

Node* createNode(int value){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp -> data = value;
    temp -> lp = NULL;
    temp -> rp = NULL;
    temp -> height = 1;
    temp -> balanceFactor = 0;
    return temp;
}
// cac ham can trien khai:
// tinh chieu cao --> tinh he so can bang
// xoay trai/phai
// can bang
// insert (can bang luon)

int height(Node* node) { return node ? node->height : 0; }

void updateHeight (Node* node){
    int lh = height(node->lp);
    int rh = height(node->rp);
    node->height = 1 + (lh > rh ? lh : rh);
}

int balanceFactor (Node* node){
    return height(node->rp) - height(node->lp);
}

void rotateRight (Node** node){
    Node* q = *node;
    *node = (*node)->lp;
    q->lp = (*node)->rp;
    (*node)->rp = q;
    updateHeight(q);       
    updateHeight(*node); 
}

void rotateLeft (Node** node){
    Node* q = *node;
    *node = (*node)->rp;
    q->rp = (*node)->lp;
    (*node)->lp = q;
    updateHeight(q);
    updateHeight(*node);
}

void balance (Node** node){
    updateHeight(*node);
    int bf = balanceFactor(*node);
    if (bf>1){          // lech phai
        if(balanceFactor((*node)->rp) < 0)  // phai - trai
            rotateRight (&(*node)->rp);
        rotateLeft (node);                  // phai - phai
    }
    if (bf<-1){          // lech trai
        if(balanceFactor((*node)->lp) > 0)  // trai - phai
            rotateLeft (&(*node)->lp);
        rotateRight (node);                  // trai - trai
    }
}

void insertNode (Node** root, int _value){
    if (*root == NULL){
        (*root) = createNode(_value);
    }
    else{
        if (_value < (*root)->data){
            insertNode (&(*root)->lp, _value);
        }
        else if (_value > (*root)->data){
            insertNode (&(*root)->rp, _value);
        }
        else return;
    }
    balance (root);
}

void preorder(Node* root){
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->lp);
    preorder(root->rp);
}

int main(){
    Node* root = NULL;
    for (int i = 1; i <= 7; i++) insertNode(&root, i);
    preorder(root);             //  4 2 1 3 6 5 7
    printf("\nheight = %d\n", height(root));   //  3
    return 0;
}

