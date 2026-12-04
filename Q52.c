#include <stdio.h>

int main(){
    int a[3][3];
    int i,j,max,min;
    printf("elements in array:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    max = min = a[0][0];

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if( a[i][j]>max){
                max = a[i][j];
            }
        }
    }
    printf("maximum = %d\n",max);
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(a[i][j]<min){
                min = a[i][j];
            }
        }
    }
    printf("minimum = %d\n",min);

    return 0;
    

}