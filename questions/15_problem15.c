#include <stdio.h>

int main(){
    int first[10][10],i,j,r,c,count=0,zer0=0;
    printf("Enter the number of rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);
    int total = r*c;
    printf("Enter the elements of the  matrix: ");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d", &first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(first[i][j]==0){
                zer0++;
            }
        }
    }
    if(zer0>total/2){
        printf("The matrix is sparse.\n");
        printf("The number of zero elements is: %d\n",zer0);
        printf("the total number of elements is: %d\n",total);

    }
    else{
        printf("The matrix is not sparse.\n");
        printf("The number of zero elements is: %d\n",zer0);
        printf("the total number of elements is: %d\n",total);
    }

    

}