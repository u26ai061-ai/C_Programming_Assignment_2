#include <stdio.h>

int main(){
    int a[10],i,even_num=0,odd_num=0;

    printf("enter 10 integers:\n");

    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(a[i]%2==0){
            even_num++;
        }
        else{
            odd_num++;
        }
    }
    printf("even count = %d\n",even_num);
    printf("odd count = %d\n",odd_num);
    return 0;
}