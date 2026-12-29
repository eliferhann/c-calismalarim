#include <stdio.h>
//cümledeki a ve e sayyısını bulma kodu
void count(char cumle[],int n);
int main (void){
int i=0;
char cumle[100];
printf("Cumleyi giriniz:");
do{
    scanf("%c",&cumle[i]);
    i++;
}while(cumle[i-1]!='.');
count(cumle,i);
return 0;
}
void count(char cumle[],int n)
{ 
    int i,countAa=0,countEe=0;
    for(i=0;i<n;i++)
    {
        if(cumle[i]=='A' || cumle[i]=='a')
        {
            countAa++;
        }
        if(cumle[i]=='E' || cumle[i]=='e')
        {
            countEe++;
        }
    }
    printf("Girilen cumledeki A sayisi:%d\n",countAa);
    printf("Girilen cumledeki E sayisi:%d\n",countEe);
}  


