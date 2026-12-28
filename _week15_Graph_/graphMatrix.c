#include <stdio.h>
#include <stdlib.h>

// gia su trong so giua cac dinh chi la cac so nguyen sau chu D

typedef enum Province {
    HN, BN, BG, UB, HP, HD, HY, PL, HB, ST, TN,
    N
} Prov;

typedef struct {
    Prov u, v;
    int w;
}Edge;

void initStatic(int A[N][N]){
    Edge edges[] = {
        {HN, HD, 1},  {HD, HY, 2},  {HY, PL, 3},  {HN, PL, 4},
        {HN, HB, 5},  {HN, ST, 6},  {HN, TN, 7},  {HN, BN, 8},
        {BN, BG, 9},  {BG, UB, 10}, {BN, UB, 11}, {UB, HP, 12},
        {HD, HP, 13}
    };
    int m = sizeof(edges) / sizeof(edges[0]);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            A[i][j] = 0; 

    for (int k = 0; k < m; k++) {
        Prov u = edges[k].u, v = edges[k].v;
        A[u][v] = A[v][u] = edges[k].w;   // do thi vo huong
    }
}

int main()
{
    int A[N][N] = {0};
    initStatic(A);

    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++){
            printf("%3d", A[i][j]);
        }
        printf("\n");
    }
    return 0;
}