#include<stdio.h>
main()
{
	int a,buyuk,n,i,sayac=0;
	printf("1.sayiyi giriniz:");
	scanf("%d",&a);
	buyuk=a;
	for(i=1;i<5;i++)
	{
		printf("%d.sayiyi giriniz:",i+1);
		scanf("%d",&n);
		if(n>buyuk)
		{
			buyuk=n;
			sayac=1;
		}
		else if(n==buyuk)
		{
			sayac++;
		}
	}
	printf("En buyuk sayi olan %d toplam %d kez girildi",buyuk,sayac);
	printf("\nEn buyuk sayi: %d",buyuk);
}
