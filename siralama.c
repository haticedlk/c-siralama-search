#include <stdio.h>
#include <stdlib.h>

// Hatice DALKILIÇ
// Öğrenci No: 2420161144
// BTK Akademi Sertifika Linki: https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=MAZUEJDbk0

void baloncuk_sirala(int dizi[], int n)
{
	int i, j, degisken;
	
	for(i = 0; i < n - 1; i++)
	{
		for(j = 0; j < n - 1 - i; j++)
		{
			if(dizi[j] > dizi[j + 1])
			{
				degisken = dizi[j];
				dizi[j] = dizi[j + 1];
				dizi[j + 1] =  degisken;
			}
		}
	}
}


int ikili_arama(int dizi[], int n, int sayi)
{
	int sol = 0;
	int sag = n - 1;
	int orta;
	
	while(sol <= sag)
	{
		orta = (sol + sag) / 2;
		
		if(dizi[orta] == sayi)
			return orta;
		else if(dizi[orta] < sayi)
			sol = orta + 1;
		else
			sag = orta - 1;
	}
	
	return -1;
}

int main()
{
	int dizi[10] = {24, 7, 39, 12, 56, 3, 18, 41, 9, 30};
	int i;
	int aranan;
	int sonuc;
	
	
	baloncuk_sirala(dizi, 10);
	
	printf("Siralanmis Dizi:\n");
	for(i = 0; i < 10; i++)
	{
		printf("%d ", dizi[i]);
	}
	
	printf("\nAranacak sayiyi giriniz: ");
	scanf("%d", &aranan);
	
	sonuc = ikili_arama(dizi, 10, aranan);
	
	if(sonuc != -1)
	{
		printf("Sayi bulundu. Indeks: %d\n", sonuc);
	}
	else
	{
		printf("Sayi bulunamadi.\n");
	}
	
	return 0;
}
