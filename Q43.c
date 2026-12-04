#include <stdio.h>

int main(){
    int a[10],i,sum=0;

    printf("enter 10 integers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++){
        sum = sum+a[i];
    }
    printf("sum of integers = %d\n",sum);
    return 0;
}