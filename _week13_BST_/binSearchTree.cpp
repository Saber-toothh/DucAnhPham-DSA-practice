#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key;
    Node* lp;
    Node* rp;
};

Node* createNode(int _key) {
    Node* temp = (Node*) malloc (sizeof(Node));
    temp->key = _key;
    temp->lp = NULL; temp->rp = NULL;
    return temp;
}

void insertBST(Node** root, int _key){
    if (*root == NULL){
        *root = createNode(_key);
    }
    else {
        if (_key < (*root)->key)
            insertBST( &(*root)->lp, _key );
        else if (_key > (*root)->key)
            insertBST( &(*root)->rp, _key );
        else return;
    }
}

Node* searchNode(Node* root, int value){
    if (root == NULL) return NULL;
    else{
    if(value < root->key){
        return searchNode (root->lp, value);
    }
    else if (value > root->key){
        return searchNode (root->rp, value);
    }
    else{return root;}
    }
}

void showInOrder(Node* root){
    if(root == NULL) return;
    showInOrder (root->lp);
    printf("%d  ", root->key);
    showInOrder (root->rp);
}

void delNode(Node** p){
    Node* del = *p;
    if ( (*p)->lp == NULL){
        *p = (*p)->rp;
        free(del);
    }
    else if ( (*p)->rp == NULL){
        *p = (*p)->lp;
        free(del);
    }
    else { // lay ptu o nhanh ben trai
        Node** q = &del->lp;
        while((*q)->rp != NULL){
            q = &(*q)->rp;
        }
        del->key = (*q)->key;
        delNode(q);
    }
}

void deleteNode(Node** root, int value){
    if (*root == NULL) return;
    if ( value < (*root)->key)
        deleteNode(&(*root)->lp, value);
    else if ( value > (*root)->key)
        deleteNode(&(*root)->rp, value);
    else delNode(root);
    return;
}

int main()
{
    int a[12] = {45, 30, 70, 15, 60, 35, 90, 50, 65, 100, 62, 67};
    Node* bst = NULL;
    for(int i=0; i<12; i++){
        insertBST(&bst, a[i]);
    }
    showInOrder(bst);

    // Node* p = searchNode(bst, 90);
    deleteNode(&bst, 90);
    Node* p2 = searchNode(bst, 70);
    printf("\n%d ", p2->rp->key);

    return 0;
}