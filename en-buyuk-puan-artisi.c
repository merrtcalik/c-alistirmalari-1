#include<stdio.h>
main()
{
	int i,n,a,max=0,artis=0,puan,sayac=0;
	printf("1.sayiyi giriniz:");
	scanf("%d",&a);
	puan=a;
	for(i=1;i<5;i++)
	{
		printf("%d. sayiyi giriniz:",i+1);
		scanf("%d",&n);
		artis=(n-puan);
		if(artis>max)
		{
			max=artis;
		}
		if(n>puan)
		{
			puan=n;
			sayac++;
		}
		if(n<puan)
		{
			puan=n;
		}
	}
	printf("Artis sayisi: %d ve en cok fark %d dir",sayac,max);
}
