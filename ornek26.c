#include <stdio.h>
//çok boyutlu diziği örneği
int main(void){
    int matrix[3][4]={
        {0,1,2,3},
        {1,2,3,4},
        {2,3,4,5}};
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            printf("%5d",matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}