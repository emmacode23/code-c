#include <stdio.h>
#include <stdbool.h>





int isPair(int value){
    return value%2==0;
    
}

int main(){
    int x; bool ispair;
    printf("Enter an integer:");
    scanf("%d",&x);
   ispair =isPair(x);
   printf("is number %d pair? %s\n",x,ispair?"true":"false");
   return 0;

}
