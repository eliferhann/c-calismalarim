#include <stdio.h>
//Matrislerde Minor ve Major Köşegen Örneği
int main(void)
{
    int boyut,i,j;
    printf("Olusturmak isdeginiz matrisin boyutu kac olsun:");
    scanf("%d",&boyut);
    
    int matrix[boyut][boyut];
    for(i=0;i<boyut;i++) //önce tüm matis elemanlarını 0 yapiyoruz.
    {
        for(j=0;j<boyut;j++)
        {
           matrix[i][j]=0;
        }
    }
    for(i=0;i<boyut;i++)
    {
        for(j=0;j<boyut;j++)
        {
           matrix[i][i]=1; //majör köşegen
           matrix[i][boyut-i-1]=1;//minör köşegen 
        }
    }
    
    for(i=0;i<boyut;i++)
    {
        for(j=0;j<boyut;j++)
        {
            printf("%5d",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}