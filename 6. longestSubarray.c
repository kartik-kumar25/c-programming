#include<stdio.h>
int main(){
    int n, max = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++){
        int even = 0;
        int odd = 0;

        for(int j = i; j < n; j++){
            if(arr[j] % 2 == 0){
                even++;
            }else{
                odd++;
            }
            if(odd == even){
                if(j - i + 1 > max){
                    max = j - i + 1;
                }
            }
        }
    }

    printf("Longest subarray: %d", max);
}
