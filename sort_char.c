#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    char myarray[n];
    for(int i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
    }
    printf("\n===============\n");

    for(int i=0;i<n;i++){
        printf("%d ",myarray[i]);
    
    }
    printf("\n===============\n");

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(myarray[i]>myarray[j]){
                char temp=myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
    printf("\n===============\n");
    for(int i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
   return 0;
}