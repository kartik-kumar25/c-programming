#include<stdio.h>
int armstrongNo(int n);

int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    
    if(armstrongNo(n)){
        printf("Armstrong Number");
    }else{
        printf("Not a armstrong number");
    }
}

int armstrongNo(int n){
    int temp, digit, sum = 0;

    temp = n;

    while(n > 0){
        digit = n % 10;
        sum = sum + digit*digit*digit;
        n = n / 10;
    }

    if(sum == temp){
        return 1;
    }else{
        return 0;
    }
}