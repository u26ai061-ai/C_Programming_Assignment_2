#include <stdio.h>
int main(){
    int a[10],i,element,found = 0;
    printf("enter array elements:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter element to be searched:\n");
    scanf("%d",&element);
    for(i=0;i<10;i++){
        if(a[i]==element){
            found = 1;
            break;
        }
    }
    if(found==1){
        printf("element found at position %d\n",i+1);
    }
    else{
        printf("element not found");
    }
    return 0;
}