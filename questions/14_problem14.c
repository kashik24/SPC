#include <stdio.h>
int main(){
    int first[10][10],second[10][10],i,j,r,c,count=0;
    printf("Enter the number of rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter the elements of the first matrix: ");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d", &first[i][j]);
        }
    }
    printf("Enter the elements of the second matrix: ");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d", &second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(first[i][j]!=second[i][j]){
                count++;
            }
        }
    }
    if(count==0){
        printf("The two matrices are identical.\n");
    }
    else{
        printf("The two matrices are not identical.\n");
    }
    return 0;
}