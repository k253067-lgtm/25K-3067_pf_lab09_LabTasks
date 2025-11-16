
#include <stdio.h>
void searchnum(int arr[5][5], int num);
int main(){
    int arr[5][5];
    int n=1;
    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            arr[i][j]= n;
            n++;
        }
    }
    //
    printf("Array:\n");
    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            printf("%d  ", arr[i][j] );
        }
        printf("\n");
    }
    int search=0;
    printf("\n\nEnter number to search for from 1-25:\n");
    scanf("%d", &search);
    searchnum(arr, search);
    
    return 0;
}
void searchnum(int arr[5][5], int num){
    int (*ptr)[5];
    ptr=arr;
    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            if ((*(ptr+i))[j]==num){
                printf("Found at row %d, column %d\n", i+1, j+1);
            }
        }
    }
}
