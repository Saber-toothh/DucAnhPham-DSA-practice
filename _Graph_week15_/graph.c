#include <stdio.h>
#include <stdlib.h>
#define N 11

// gia su trong so giua cac dinh chi la cac so nguyen sau chu D

typedef enum Province {
    HN, BN, BG, UB, HP, HD, HY, PL, HB, ST, TN
} Prov;

void initStatic(int A[N][N]){
    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++){
            int w = 0;
            if      (i == HN && j == HD) w = 1;
            else if (i == HD && j == HY) w = 2;
            else if (i == HY && j == PL) w = 3;
            else if (i == HN && j == PL) w = 4;
            else if (i == HN && j == HB) w = 5;
            else if (i == HN && j == ST) w = 6;
            else if (i == HN && j == TN) w = 7;
            else if (i == HN && j == BN) w = 8;
            else if (i == BN && j == BG) w = 9;
            else if (i == BG && j == UB) w = 10;
            else if (i == BN && j == UB) w = 11;
            else if (i == UB && j == HP) w = 12;
            else if (i == HP && j == HD) w = 13;

            if (w != 0){
                A[i][j] = w;
                A[j][i] = w;
            }
            
        }
    }
}

int main()
{
    int A[N][N] = {0};
    initStatic(A);

    for (int i=0; i<N; i++){
        for (int j=0; j<N; j++)
            printf("%3d", A[i][j]);
        printf("\n");
    }
    return 0;
}