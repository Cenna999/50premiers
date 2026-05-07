#include <stdio.h>
void cinquante(int nb, int compteur)
{
	FILE *premiers;
	premiers=fopen("premiers.txt","w+");
	int i,estpremier;
	fprintf(premiers,"Voici les 50 nombres premiers :\n");
	while(compteur<=50)
	{
		estpremier=1;
		for(i=2;i<=(nb/2);i++)
		{
			if(nb%i==0)
			{
				estpremier=0;
			}
		}
		if(estpremier)
		{
			fprintf(premiers,"Ligne %d = %d\n",compteur,nb);
			compteur++;
		}
		nb++;
	}

}
void div_trois(int nb, int compteur)
{
	FILE *premiers;
	premiers=fopen("premiers.txt","a");
	int i,estpremier;
	fprintf(premiers,"\nVoici les nombres premiers qui correspondent a une ligne divisible par 3 :\n");
	while(compteur<50)
	{
		estpremier=1;
		for(i=2;i<=(nb/2);i++)
		{
			if(nb%i==0)
			{
				estpremier=0;
			}
		}
		if(estpremier)
		{
			if(compteur%3==0)
			{
				fprintf(premiers,"Ligne %d = %d\n",compteur,nb);

			}
			compteur++;
		}
		nb++;
	}
}
int main()
{
	int nb=2,compteur=1;
	FILE *premiers;
	premiers=fopen("premiers.txt","w+");
	div_trois(nb,compteur);
	cinquante(nb,compteur);
	fclose(premiers);
	return 0;
}
