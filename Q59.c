#include <stdio.h>
int main(){
    int n,i,count=0,element,occ;

    printf("enter n value:");
    scanf("%d",&n);
    int a[n];
    
    printf("enter array elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter element to find its occurence:");
    scanf("%d",&element);
    printf("enter occurence:");
    scanf("%d",&occ);
    for(i=0;i<n;i++){
        if(a[i]==element){
            count++;
        
    
      if(count==occ){
        printf("%d occurence at position %d\n",occ,i+1);
      }
     }
    }
     
        printf("occurence not found");
     
    
    return 0;

}