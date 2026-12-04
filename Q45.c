#include <stdio.h>

int main(){
    int a[10],i,positive=0,negative=0,zero=0;

    printf("enter 10 numbers:\n");

    for(i=0;i<10;i++){
        scanf("%d",&a[i]);

        if(a[i]<0){
            negative++;
        }
        else if(a[i]>0){
            positive++;
        }
        else{
            zero++;  
        }
    }
    printf("positive num count = %d\n",positive);
    printf("negative num count = %d\n",negative);
    printf("zero num count = %d\n",zero);
    return 0;


}