#include<stdio.h>
main()
{
	int i,j,n,top1=0,top2=0,say1=0,say2=0,say=0;
	float ort1,ort2,genort;
	do{
		for(i=1;i<=2;i++)
		{
			if(i==2)
			{
				ort1=top1/2.0;
				printf("1.ogrencinin puanlari toplami %d ve ortalamasi %.1f\n\n",top1,ort1);
				say=0;
			}
			for(j=1;say<2;j++)
			{
				printf("%d.ogrencinin %d.notunu giriniz:",i,j);
				scanf("%d",&n);
				if(i==1)
				{
					if(n>=0 && n<=100)
					{
						say1++;
						say++;
						top1=top1+n;
					}
					if(n<0 || n>100)
					{
						j--;
					}
				}
				if(i==2)
				{
					if(n>=0 && n<=100)
					{
						say2++;
						say++;
						top2=top2+n;
					}
					if(n<0 || n>100)
					{
						j--;
					}
				}
			}
		}
	}while((say1+say2)<4);
	ort2=top2/2.0;
	genort=(ort1+ort2)/2.0;
	printf("\n2.ogrencinin puanlari toplami %d ve ortalamasi %.1f",top2,ort2);
	printf("\nOgrencilerin genel puan ortalamasi: %.2f",genort);
}
