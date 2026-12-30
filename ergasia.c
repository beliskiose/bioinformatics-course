#include <stdio.h>
#include <string.h>

int main()
{
	char seq[1000];
	int len, i, j, found;

	printf("Enter the sequence: ");
	while (scanf("%s", seq) == 1)
	{
		found = 0;
	        len = strlen(seq);
	
		for (i = 0; i <= len -3; i++)
		{
			if(seq[i] == 'A' && seq[i+1] == 'T' && seq[i+2] == 'G')
			{
				printf("Start codon found at position %d\n", i+1);

				for(j = i+3; j<=len-3; j+=3)
				{
					if((seq[j] == 'T' && seq[j+1] == 'A' && seq[j+2] =='G') ||
				  	   (seq[j] == 'T' && seq[j+1] == 'A' && seq[j+2] =='A') ||
				  	   (seq[j] == 'T' && seq[j+1] == 'G' && seq[j+2] =='A'))
					{
				   	   printf("Stop codon found at position %d\n", j+1);
				   	   printf("Valid coding sequence!\n");
				   
				 	   found = 1;
					   break;
  					}
				}		
			}

			if (found == 1)
			    break;	
			
		}

	if (found == 0)
		printf("No valid coding sequence!\n");

	}
	return 0;
}
