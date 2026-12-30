#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
	char seq[1000];
	char smallseq[50];
	int  len, i, total=0, lensmall;

	printf("Enter the long sequence:");
	scanf("%s", seq);
	len = strlen(seq);
	printf("Enter the small sequence:");
	scanf ("%s",smallseq);
	lensmall = strlen(smallseq);
	if(len < lensmall )
		{
			printf("NONSENSE!\n");
			exit(1);
		}
	for(i = 0 ; i < len-4 ; i++)
		for(j = 0 ; j < lensmall ; j++)
		if ( seq[i+j]
	{
		if( seq[i  ] == smallseq[0] &&
		    seq[i+1] == smallseq[1] &&
		    seq[i+lensmall] == smallseq[lensmall-1];



		{
			printf("Found it at pos %d\n", i+1);

		}
	}

}
