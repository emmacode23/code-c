#include<stdio.h>
int main(){
    printf("Product of two integers\n");
    int x,y,product;
    printf("Enter an integer:");
    scanf("%d", &x);
    printf("Enter another integer:");
    scanf("%d",&y);
    product=x*y;
    printf("The product of %d and %d is %d\n",x,y,product);
    return 0;
}