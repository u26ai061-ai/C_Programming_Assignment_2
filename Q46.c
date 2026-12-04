#include <stdio.h>
int main(){
    int a[10],i,max,sec_max;
    printf("enter array elements:\n");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    max = a[0];
    sec_max = a[0];
    for(i=1;i<10;i++){
        if(a[i]>max){
        sec_max = max;
        max = a[i];
        }
        else if(a[i]>sec_max && a[i]!=max){
            sec_max = a[i];
        }
    }
    printf("maximum number = %d\n",max);
    printf("second maximum number = %d\n",sec_max);
    return 0;
}