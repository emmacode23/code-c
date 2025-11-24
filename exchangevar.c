#include<stdio.h>
int main(){
    int a,b;
    printf("Enter an integer a: ");
    scanf("%d",&a);
    printf("Enter an integer a: ");
    scanf("%d",b);
    exchangevar(a,b);
}
int temp;
    void exchangevar(int x,int y){
        temp=x;
        x=y;
        y=temp;

        printf("value of %d is :%d\n", x,y);
        printf("value of %d is : %d\n",y,x);

    }