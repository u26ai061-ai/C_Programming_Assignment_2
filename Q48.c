#include <stdio.h>

int main(){
    int a[10],b[10],i,j,temp;

    printf("elements in array a:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("elements in array b:\n");
    for(j=0;j<10;j++){
        scanf("%d",&b[j]);
    }
    for(i=0;i<10;i++){
        temp = b[i];
        b[i] = a[i];
        a[i] = temp;
        
    }
    printf("after swap a[10]=\n");

    for(i=0;i<10;i++){
        
            printf("%d ",a[i]);
    }
    printf("after swap b[10]=\n");
    for(j=0;j<10;j++){
            printf("%d ",b[j]);
        
    }
    return 0;
    
}