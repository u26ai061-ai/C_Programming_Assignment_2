#include <stdio.h>

int main(){
    int a[6];
    int i,si;
    printf("elements in array:\n");

    for(i=0;i<6;i++){
        scanf("%d",&a[i]);
    }
    
    for(i=0;i<3;i++){
        si = a[i];
        a[i] = a[5-i];
        a[5-i] = si;

    }
    printf("reversed array:\n");
    for(i=0;i<6;i++){
        printf("%d ",a[i]);
    }
    return 0;

}