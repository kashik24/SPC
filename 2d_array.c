#include <stdio.h>

int main(){
    int oned[5] = {23, 45, 67, 89, 12};
    int twod[2][3]= { 
        {23, 45, 67},
        {89, 12, 34}
    };
   // printf("%d\n",oned[2]);
   // printf("%d\n",twod[0][1]);
   for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("[%d,%d]:%d ",i,j,twod[i][j]);
        }
        printf("\n");
    }

}