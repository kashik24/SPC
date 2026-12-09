#include <stdio.h>

int main(){
    int n,i,j;
    int array[10][10],sum=0,diagonal1_sum=0,diagonal2_sum=0,total_diagonal_sum=0;
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d",&n);
    printf("Enter the elements of the matrix: ");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&array[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            sum += array[i][j];
            if(i==j){
                diagonal1_sum += array[i][j];
            }
            if(i+j==n-1){
                diagonal2_sum += array[i][j];
            }
        }
    }
    total_diagonal_sum = diagonal1_sum + diagonal2_sum;
    printf("The sum of all elements in the matrix is: %d\n",sum);
    printf("The sum of the main diagonal is: %d\n",diagonal1_sum);
    printf("The sum of the anti-diagonal is: %d\n",diagonal2_sum);
    printf("The sum of both diagonals is: %d\n",total_diagonal_sum);
    return 0;
}