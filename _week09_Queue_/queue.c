#include <stdio.h>
#include <stdbool.h>
#define MAX 50
// push
// pop
// init
// empty, size, front, back 
typedef int Type;
typedef struct {
    Type info[MAX];
    unsigned int first; //track where Queue starts -> O(1) when pop
    unsigned int size;
} Queue;

void initQueue(Queue* q){
    q->first = 0;
    q->size = 0;
}

bool isEmpty(Queue* q){
    return q->size == 0;
}
bool isFull(Queue* q){
    return q->size == MAX;
}
void enqueue(Queue* q, Type value){
    if( !isFull(q) ){
        unsigned int rear = (q->first + q->size) % MAX;
        // % for circular queue purpose (reuse preceed space)
        q->info[rear] = value;
        q->size++;    
    }
        
}
void dequeue(Queue* q){
    if (!isEmpty(q)){
        q->first = (q->first + 1) % MAX;
        q->size--;
    }
}
Type front(Queue* q){
    if (!isEmpty(q)){
    return q->info[q->first];
    }
    return -1;
}

Type back(Queue* q){
    if (!isEmpty(q)){
        unsigned int rear = (q->first + q->size -1) % MAX;
        return q->info[rear];
    }
    return -1;
}

// int main()
// {
//     Queue q;
//     initQueue(&q);

//     push(&q, 3);
//     push(&q, 4);
//     push(&q, 5);
//     pop(&q);
//     printf("%d\n", first(&q));
//     return 0;
// }