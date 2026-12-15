#include<stdio.h>
main()
{
	int i,n,sayac=0,gecsay=0,top=0;
	float ort;
	do{
		for(i=1;gecsay<5;i++)
		{
			printf("%d. notu giriniz:",i);
			scanf("%d",&n);
			sayac++;
			if(n>=0 && n<=100)
			{
				gecsay++;
				top=top+n;
			}
			if(n<0 || n>100)
			{
				i--;
			}
		}
	}while(gecsay<5);
	ort=(top/5.0);
	printf("Toplam deneme sayisi: %d",sayac);
	printf("\nGecerli not ortalamasi: %.2f",ort);
}
