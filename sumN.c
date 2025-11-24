#include <stdio.h>

int sumValue=0;
int sum(int n){
    for(int i=1;i<=n;i++) sumValue+=i;

    return sumValue;

}

int main(){
    int a;
    printf("Enter an integer:");
    scanf("%d",&a);
    int sumResult=sum(a);
    printf("The sum of 1 to %d is %d",a,sumResult);
    
}