#include<stdio.h>
void display(){
    static int  a = 5;
    int b = 5;

    a++;
    b++;

    printf("a = %d\nb = %d\n", a, b);
}
int main(){
    display();
    display();
    display();
}