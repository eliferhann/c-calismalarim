#include <stdio.h>
//dışardan parametre almayan faktöriyel fonksiyonu
void faktoriyel();
int main(void)
{
  faktoriyel();
}
void faktoriyel()
{
   int i,sayi;
   long long sonuc=1;
   printf("Lutfen bir sayi giriniz:");
   scanf("%d",&sayi);
   if(sayi==0 || sayi<0)
   {
    printf("Lutfen baska bir sayi girniz 0 dan buyuk ve 20 den kucuk");
   }
   for(i=1;i<=sayi;i++)
   {
      sonuc=sonuc*i;
   }
   printf("%d\n",sonuc);

   

}
