#include <stdio.h>
//matrislerin satır ve sutunlari toplami
int main(void)
{
    int matrix[3][3]={
        {1,2,3},
        {4,5,6},
        {7,8,9}};
    int i,j,toplam=0;
    for(i=0;i<3;i++)
    {
        toplam=0;
        
        for(j=0;j<3;j++)
        {
            toplam=toplam+matrix[i][j];
        }
        printf("%d. satir toplami: %d\n",i+1,toplam);
    }
    //sutun toplami
    
    for(i=0;i<3;i++)
    {  
        toplam=0;
        
        for(j=0;j<3;j++)
        {
            toplam=toplam+matrix[j][i]; //i ve j nin yerlerini değiştirdik
        }
        printf("%d. sutun toplami: %d\n",i+1,toplam);
       
    }

    return 0;
}
