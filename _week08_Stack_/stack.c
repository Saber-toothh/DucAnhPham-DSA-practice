#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define STACK_MAX 100

typedef struct 
{
    int info[STACK_MAX];
    unsigned int size; //number of current elements
} Stack;

bool isEmptyStack (Stack* A){
    if (A->size == 0) return true;
    else return false;
}
bool isFullStack (Stack* A){
    if (A->size == STACK_MAX) return true;
    else return false;
}

void initStack (Stack* A) {
    A->size = 0;
}
void push (Stack* A, int value){
    if (isFullStack(A)) return;
    A->info[A->size] = value;
    A->size++;
}
void pop (Stack* A) {
    if (isEmptyStack(A)) return;
    A->size--;
}
int top (Stack* A){
    if (isEmptyStack(A))
        return 0;
    return A->info[A->size-1];
}
