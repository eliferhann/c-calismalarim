#include <stdio.h>
// hangi harften kaç adet var bulan dizi
void count(char,int,int,int);
int main(void){
 int i=0;
 int harf[26]; //ingiliz alfabesi
  char cumle[100];
  do{
    scanf("%c",&cumle[i]);
    i++;
  }while(cumle[i-1] != '.'); // do-while döngüsünün sonunda noktalı virdgül var
  count(cumle,harf,i,26);

    return 0;
}
void count(char cumle[], int harf[],int n,int m)
{
    int i;
    for(i=0;i<26;i==0){
        
    }
}