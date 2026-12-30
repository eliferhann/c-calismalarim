#include <stdio.h>
// iki boyutlu matrise dışardan değer atama işi
//hangi satıur hangi surtun ve değerleri isitycez
int main(void)
{
    int satir,sutun,i,j;
   
    printf("Olusturmak isdeginiz matris kac satirdan olussun:");
    scanf("%d",&satir);
    printf("olusturmak istediginiz matris kac sutundan olussun:");
    scanf("%d",&sutun);
    int matrix[satir][sutun];
    for(i=0; i<satir ;i++)
    {
        for(j=0; j<sutun ;j++)
        {
           printf("matrix[%d][%d] degerini giriniz:",i,j);
           scanf("%d",&matrix[i][j]);
        }
    }
    printf("MATRIX \n");
    for(i=0;i<satir;i++)
    {
        for(j=0;j<sutun;j++)
        {
            printf("%5d",matrix[i][j]);
        }
        printf("\n");
    }
}
