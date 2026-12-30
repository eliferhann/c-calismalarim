#include <stdio.h>

int main(void)
{
    const int dizi[]={12,645,32,98,23,45,67,12,654,3,2,45,12,3445,35};
    int dizi_boyutu=sizeof(dizi)/sizeof(dizi[0]);
    //dizi[0]=12; sabit olduğu için böyle bir şey yapamayız
    printf("Dizi boyutu: %d\n", dizi_boyutu);
    return 0;
}


