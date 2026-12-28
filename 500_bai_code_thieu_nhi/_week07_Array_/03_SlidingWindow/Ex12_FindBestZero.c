#include <stdio.h>

int FindBestZero (int A[], int n){
    int left = 0, right;

    int latestZero = -1;
    int bestZero = -1;

    int count;
    int countMax = 0;

    for(right = 0; right < n; right++){
        if (A[right] == 1) {}
        else if (A[right] == 0){
            if (latestZero >= left){
                left = latestZero + 1;
            }
            latestZero = right;
        }
        
        count = right - left + 1;
        if (count > countMax){
            countMax = count;
            bestZero = latestZero;
        }
    }
    return bestZero;
}

int main()
{
    int arr[] = { 0, 0, 1, 0, 1, 1, 1, 0, 1, 1 };
    int n = sizeof(arr) / sizeof(arr[0]);
 
    int index = FindBestZero(arr, n);
 
    if (index != -1) {
        printf("%d", index);
    }
    else {
        printf("Invalid input");
    }
 
    return 0;
}


