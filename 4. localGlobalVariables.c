#include<stdio.h>
int num = 10;

void var(){
    static int num = 30;
    printf("Static NUm: %d\n", num);
}
int main(){
    int num = 20;

    printf("Local Num: %d\n", num);

    {
        int num = 40;
        printf("Nested Num: %d\n", num);
    }
    printf("Local Num: %d\n", num);

    var();

    printf("Global Num: %d\n", num);
}