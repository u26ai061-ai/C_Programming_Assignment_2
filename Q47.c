#include <stdio.h>

int main(){
    int a[10],b[10],c[10];
    int i,j,sum=0;
    printf("elements in array a:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("elements in array b:\n");
    for(j=0;j<10;j++){
        scanf("%d",&b[j]);
    }
    for(i=0;i<10;i++){
        c[i] = a[i]+b[i];
    }
    printf("elements in array c:\n");
    for(i=0;i<10;i++){
        printf("%d ",c[i]);
    }
    return 0;
}

