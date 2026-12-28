#include <stdio.h>
#include <stdlib.h>

// thao tac tao dong (Heap) tren mang 1 chieu
// su dung y tuong cay nhi phan

// vun tu [N/2]-1 -> 0

void swap (int* A,int i,int j){
    int temp = A[i];
    A[i] = A[j];
    A[j] = temp;
}

void max_heap (int* arr, int i, int N){
    int max = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    if (left < N && arr[max] < arr[left]){
        max = left;
    }
    if (right < N && arr[max] < arr[right]){
        max = right;
    }
    if (max != i){
        swap (arr, i, max);
        max_heap (arr, max, N);
    }
}

void heapify (int* arr, int N){
    for (int i = N/2 -1; i>=0; i--){
        max_heap(arr, i, N);
    }
}

void heapSort (int* arr, int N){
    heapify(arr, N);
    for (int i = 0; i < N; i++){
        max_heap(arr, 0,N-i);
        swap (arr, 0, N-i-1);
    }
}
int main(){
    int A[] = {58, 22, 76, 11, 18, 54, 7, 9, 21, 8};
    int N = sizeof(A) / sizeof(A[0]);

    // heapify(A, N);
    // for(int i=0; i<N; i++){
    //     printf("%d  ", A[i]);
    // }

    printf("\n");

    heapSort(A, N);
    for(int i=0; i< N; i++){
        printf("%d  ", A[i]);
    }

    return 0;
}
