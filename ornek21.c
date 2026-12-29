#include <stdio.h>

/*
SORU 21)
Bir sinifta en fazla 100 ogrenci bulunabilmektedir.
Buna gore;

  a) Siniftaki ogrenci sayisini kullanicidan alan,
  b) Her ogrencinin okul numarasini ve notunu kullanicidan
     alip iki ayri dizide (array) saklayan,
  c) En dusuk ve en yuksek notu alan ogrencilerin okul
     numaralarini ve notlarini ekrana yazdiran

C programini yaziniz.

Ornek Ekran Ciktisi:
  Ogrenci sayisini giriniz: 3
  1. ogrencinin numarasi ve notu: 101 70
  2. ogrencinin numarasi ve notu: 102 45
  3. ogrencinin numarasi ve notu: 103 90

  En dusuk not : 45 (Ogrenci No: 102)
  En yuksek not: 90 (Ogrenci No: 103)
*/
void siralamaBK(int notes[], int numaralar[], int n);
int main()
{
    int j, ogrenci_sayisi;
    printf("sinifinizda kac ogrenci oldugunu giriniz:");
    scanf("%d",&ogrenci_sayisi);
    int numaralar[ogrenci_sayisi],notes[ogrenci_sayisi];
    printf("Ogrencilerin notunu ve numarasini giriniz:\n");
   

        for(j=0;j<ogrenci_sayisi;j++)
        {
            printf("%d. ogrencinin numarasini giriniz-->",j+1);
            scanf("%d",&numaralar[j]);
            printf("%d. ogrencinin notunu giriniz-->",j+1);
            scanf("%d",&notes[j]);

        }
        siralamaBK(notes,numaralar,ogrenci_sayisi);
        printf("En yuksek notu alan ogrencinin numarasi: %d ve notu: %d\n",numaralar[0],notes[0]);
        printf("En dusuk notu alan ogrencinin numarasi: %d ve notu: %d\n",numaralar[ogrenci_sayisi-1],notes[ogrenci_sayisi-1]);
    return 0;
}
void siralamaBK(int notes[], int numaralar[], int n)
{
    int i, j, reserve;

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            // sadece notlari karsilastiriyoruz
            if(notes[i]<notes[j])
            {
                // notlarin yerini degistir
                reserve=notes[i];
                notes[i]=notes[j];
                notes[j]=reserve;

                // ayni ogrencilerin numaralarinin da yerini degistir
                reserve=numaralar[i];
                numaralar[i]=numaralar[j];
                numaralar[j]=reserve;
            }
        }
    }
}

