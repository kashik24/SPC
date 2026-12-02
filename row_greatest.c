#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int twod[n][n];

    for(int i = 0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&twod[i][j]);
        }
    }

    printf("\n===============\n");
    for(int i = 0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("[%d %d]:%d ",i,j,twod[i][j]);
        }
        printf("\n");
    }

    printf("\n===============\n");

    int greatest[n];
    for(int i = 0;i<n;i++){
        greatest[i] = twod[i][0];
        for(int j=1;j<n;j++){
            if(twod[i][j]>greatest[i]){
                greatest[i] = twod[i][j];
            }
        }
    }
    for(int i = 0;i<n;i++){
        printf("Greatest element in row %d: %d\n",i,greatest[i]);
    }
    
    return 0;
}