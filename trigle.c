#include <stdio.h>
int main(){
    int i,j,N;
    printf("Enter an integer:");
    scanf("%d", &N);
    for(int i=0;i<=N;i++){
        for (int j = 0; j< i; j++)
        {
        printf("%d",i);
        }
        
        printf("\n");


}
}



