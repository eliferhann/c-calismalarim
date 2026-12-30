#include <stdio.h>
//iki boyutlu dizi öğreniyoz
int main(void)
{
    int matrix[2][3]={{1,2,3},{4,5,6}};
    int i,j;
    for(i=0;i<2;i++) //satırları yazdıran döngü
    {
        for(j=0;j<3;j++) //sutunları yazdıran döngü
        {
            printf("matrix[%d][%d]=%d\n",i,j,matrix[i][j]); 
        }
    }
}
