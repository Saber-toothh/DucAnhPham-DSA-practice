#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef int Type;

typedef struct Node
{
    Type data;
    struct Node* next;
} Node;
typedef Node* PNode;
typedef Node* LinkedList;
// init; check empty;
// insert before, after
// delete
// search
// travers, show

void initList(LinkedList *H){
    *H = NULL;
}

bool isEmpty(LinkedList H){
    return H == NULL;
}

void insertBegin(LinkedList* H, Type value){
    Node* newNode = malloc(sizeof(Node));
    newNode->data = value;
    if (isEmpty(*H)){
        newNode->next = NULL;
        (*H) = newNode;
    }
    else {
        newNode->next = *H;
        *H = newNode;
    }
}

PNode insertAfter(LinkedList* H, PNode p, Type value){
    Node* newNode = malloc(sizeof(Node));
    newNode->data = value;
    if (isEmpty(*H)){
        newNode->next = NULL;
        *H = newNode;
    }
    else{
        if(p == NULL){
            free(newNode);
            return NULL;
        }
        newNode->next = p->next;
        p->next=newNode;
    }
    return newNode;
}

PNode insertBefore(LinkedList* H, PNode p, Type value){
    Node* newNode = malloc(sizeof(Node));
    newNode->data = value;
    if (isEmpty(*H)){
        insertBegin(H ,value);
    }
    else{
        if (p==NULL) return NULL;
        newNode->next = p->next;
        newNode->data = p->data;
        p->data = value;
        p->next = newNode;
    }
    return p;
}

void showList(LinkedList H){
    if (isEmpty(H)){
        printf("Empty list!");
    }
    else{
        while (H != NULL){
            printf("%d\n", H->data);
            H=H->next;
        }
    }
}

PNode searchNode(LinkedList H, Type targetValue){
    while(H != NULL){
        if(H->data == targetValue) return H;
        H=H->next;
    }
    return NULL;
}

void deleteNode(LinkedList* H, PNode p){
    if(isEmpty(*H) || p ==NULL) {
        printf("EMPTY or INVALID Node\n");
        return;
    }
    if(p == (*H) ){
        *H = p->next;
        free(p);
        return;
    }
    PNode prev = *H; //finding previous Node
    while (prev != NULL && prev->next != p){
        prev=prev->next;
    }
    if (prev == NULL) {
        printf("Not Found!\n");
        return;
    }
    prev->next = p->next;
    free(p);
}

int main()
{
    LinkedList l = NULL;
    initList(&l);
    insertBegin(&l, 3);
    insertBegin(&l, 8);
    PNode node3 = searchNode(l, 3);
    insertAfter(&l, node3, 6);
    deleteNode(&l, node3);

    showList(l);
    return 0;
}



