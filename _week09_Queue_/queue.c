#include <stdio.h>
#include <stdbool.h>
#define QUEUE_MAX 50
// push
// pop
// init
// empty, size, front, back 
typedef int Type;
typedef struct {
    Type info[QUEUE_MAX];
    unsigned int first; //track where Queue starts -> O(1) when pop
    unsigned int size;
} Queue;

void initQueue(Queue* q){
    q->first = 0;
    q->size = 0;
}

bool isEmptyQueue (Queue* q){
    return q->size == 0;
}
bool isFullQueue(Queue* q){
    return q->size == QUEUE_MAX;
}
void enqueue(Queue* q, Type value){
    if( !isFullQueue(q) ){
        unsigned int rear = (q->first + q->size) % QUEUE_MAX;
        // % for circular queue purpose (reuse preceed space)
        q->info[rear] = value;
        q->size++;    
    }
        
}
void dequeue(Queue* q){
    if (!isEmptyQueue(q)){
        q->first = (q->first + 1) % QUEUE_MAX;
        q->size--;
    }
}
Type front(Queue* q){
    if (!isEmptyQueue(q)){
    return q->info[q->first];
    }
    return -1;
}

Type back(Queue* q){
    if (!isEmptyQueue(q)){
        unsigned int rear = (q->first + q->size -1) % QUEUE_MAX;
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