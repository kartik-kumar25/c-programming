#include<stdio.h>
int main(){
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    //SECOND LARGEST WITH FIRST LARGEST NUMBER
    int max1 = arr[0];
    int max2 = -99999;

    for(int i = 0; i < n; i++){
        if(arr[i] >= max1){
            max1 = arr[i];
        }
    }

    for(int i = 0; i < n; i++){
        if(arr[i] > max2 && max1 != arr[i]){
            max2 = arr[i];
        }
    }

    printf("2nd Largest number: %d\n", max2);


    //SECOND SMALLEST
    int min1 = arr[n-1];

    for(int i = 0; i < n; i++){
        if(arr[i] <= min1){
            min1 = arr[i];
        }
    }
    int secondMin = 99999;

    for(int i = 0; i < n; i++){
        if(arr[i] < secondMin && arr[i] != min1){
            secondMin = arr[i];
        }
    }
    printf("2nd Smallest number: %d\n", secondMin);
}