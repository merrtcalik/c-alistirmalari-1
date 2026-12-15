#include<stdio.h>
main()
{
	int i,j,puan,say=0,ogr,top=0,gentop=0;
	float ort,toport=0,genort;
	printf("Kac ogrenci var?");
	scanf("%d",&ogr);
	for(i=1;i<=ogr;i++)
	{
		for(j=1;say<2;j++)
		{
			printf("%d.ogrencinin %d.notunu giriniz:",i,j);
			scanf("%d",&puan);
			if(puan>=0 && puan<=100)
			{
				say++;
				top=top+puan;
			}
			if(puan<0 || puan>100)
			{
				j--;
			}
			ort=top/2.0;
		}
		gentop=gentop+top;
		toport=toport+ort;
		printf("%d.ogrencinin notlari toplami:%d ve ortalamasi %.1f dir.\n",i,top,ort);
		if(say==2)
		{
			say=0;
			top=0;
			ort=0;
		}
	}
genort=(toport/ogr);
printf("\n\nGenel sinif ortalamasi: %.2f",genort);
}
