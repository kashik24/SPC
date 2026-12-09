#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int twod[n][n];
    int transpose[n][n];
    int temp;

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
    for(int i = 0;i<n;i++){
        for(int j=i+1;j<n;j++){
            temp = twod[i][j];
            twod[i][j] = twod[j][i];
            twod[j][i] = temp;
        }
        printf("\n");
    }

    for(int i = 0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("[%d %d]:%d ",i,j,twod[i][j]);
        }
        printf("\n");
    }

    return 0;
}