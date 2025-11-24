#include<stdio.h>

int max;
int compare(int x,int y, int z){
    if(x<y<z) max=z;
    else if(x>z>y)max=x;
    else max=y;

    return max;

}



int main(){
    int a,b,c;
    printf("Enter yur first int :");
    scanf("%d",&a);
    printf("Enter yur second int :");
    scanf("%d",&b);
    printf("Enter yur third int: ");
    scanf("%d",&c);
    int result=compare(a,b,c);

    printf("The maximum is %d\n",result);
    return 20;


}