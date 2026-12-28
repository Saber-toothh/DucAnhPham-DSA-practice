#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// gia su trong so giua cac dinh chi la cac so nguyen sau chu D

typedef enum Province {
    HN, BN, BG, UB, HP, HD, HY, PL, HB, ST, TN,
    N
} Prov;

typedef struct Node{
    Prov v;
    int w;
    struct Node* next;
} Node;

void push (Node** head, Prov province, int weight){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->v = province;
    temp->w = weight;
    temp->next = *head;
    *head = temp;
}

void addEdge(Node* graph[], Prov u, Prov v, int w){
    push(&graph[u], v, w);
    push(&graph[v], u, w);
}

void initDynamic (Node* graph[]){
    addEdge(graph, HN, HD, 1);
    addEdge(graph, HD, HY, 2);
    addEdge(graph, HY, PL, 3);
    addEdge(graph, HN, PL, 4);
    addEdge(graph, HN, HB, 5);
    addEdge(graph, HN, ST, 6);
    addEdge(graph, HN, TN, 7);
    addEdge(graph, HN, BN, 8);
    addEdge(graph, BN, BG, 9);
    addEdge(graph, BG, UB, 10);
    addEdge(graph, BN, UB, 11);
    addEdge(graph, UB, HP, 12);
    addEdge(graph, HD, HP, 13);
}

void printGraph(Node *graph[]){
    char *name[N] = {"HN","BN","BG","UB","HP","HD","HY","PL","HB","ST","TN"};
    for (int i=0; i<N; i++){
        printf("%s:", name[i]);
        for (Node *p = graph[i]; p != NULL; p = p->next)
            printf(" -> %s(%d)", name[p->v], p->w);
        printf("\n");
    }
}

void freeGraph(Node *graph[]){
    for (int i=0; i<N; i++){
        while (graph[i] != NULL){
            Node *p = graph[i];
            graph[i] = p->next;
            free(p);
        }
    }
}

int main()
{
    Node* graph[N] = {NULL};
    initDynamic(graph);
    printGraph(graph);
    freeGraph(graph);
    return 0;
}