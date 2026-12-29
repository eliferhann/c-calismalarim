#include <stdio.h>
// hangi harften kaç adet var bulan dizi
int main(void){
 int i=0;
 int harf[26]; //ingiliz alfabesi
  char cumle[100];
  do{
    scanf("%c",&cumle[i]);
    i++;
  }while(cumle[i-1] != '.'); // do-while döngüsünün sonunda noktalı virdgül var
  

    return 0;
}