#include<stdio.h>
int GCD(int a, int b){
    if(b == 0){
        return a;
    }
    return GCD(b, a % b);
}
int LCM(int a, int b){
    int LCM = (a * b)/GCD(a, b);

    return LCM;
}
int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("GCD: %d\nLCM: %d", GCD(a, b), LCM(a, b));
}