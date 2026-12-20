/*Si consideri una matrice di dimensione 10 × 10 di valori 0 e 1 in cui gli 1 sono disposti in modo da formare dei rettangoli 
(che rappresentano dei componenti su una scheda elettronica). Si assuma che i rettangoli non possano toccarsi tra
loro neanche per un vertice.
Si consideri come esempio la seguente matrice:
0 1 1 0 0 0 0 0 1 1
0 0 0 0 0 0 0 0 1 1
0 0 1 1 0 0 1 0 0 0
0 0 1 1 0 0 1 0 1 1
0 0 0 0 0 0 1 0 1 1
0 0 1 1 0 0 0 0 1 1
0 0 1 1 0 0 0 0 0 0
0 0 0 0 0 0 1 1 1 0
1 1 1 1 0 0 1 1 1 0
0 0 0 0 0 0 1 1 1 0
Si scriva una funzione C che prenda in ingresso una matrice, individui il rettangolo con area maggiore e restituisca il
valore di tale area.
Ad esempio, nel caso la matrice sia quella dellesempio sopra, la funzione dovrà ritornare il valore 9 ,che corrisponde al
rettangolo più grande presente nella matrice (in basso a destra).*/

#include <stdio.h>
#include <stdlib.h>

int area(int matrix[10][10]) {
	int i, j; 
    int prevriga=0, prevcol=0;
    int  rigalen=0, collen=0;
    int area=0;

	for(i=0; i<10; i++) 
        {
		for(j=0; j<10; j++) 
            {
			if(matrix[i][j]==1) 
                {
				rigalen++;
                }
			else 
                {
				prevriga=i;
				prevcol=j;
				
				j--;
				
				for(; matrix[i][j]!=0;i++) 
                    {
					collen++;
                    }
				
				if((rigalen*collen)>=area) area=collen*rigalen;
				
				rigalen=0, collen=0;
				i=prevriga;
				j=prevcol;	
                }
            }
        }
	
	return area;
}
int main () {
	
	int matrix[10][10]=	{ 	{0, 1, 1, 0, 0, 0, 0, 0, 1, 1},
					  		            {0, 0, 0, 0, 0, 0, 0, 0, 1, 1},
                                        {0, 0, 1, 1, 0, 0, 1, 0, 0, 0},
                                        {0, 0, 1, 1, 0, 0, 1, 0, 1, 1},
                                        {0, 0, 0, 0, 0, 0, 1, 0, 1, 1},
                                        {0, 0, 1, 1, 0, 0, 0, 0, 1, 1},
                                        {0, 0, 1, 1, 0, 0, 0, 0, 0, 0},
                                        {0, 0, 0, 0, 0, 0, 1, 1, 1, 0},
                                        {1, 1, 1, 1, 0, 0, 1, 1, 1, 0},
                                        {0, 0, 0, 0, 0, 0, 1, 1, 1, 0}
						};
	int area(int matrix[10][10]);
	printf("%d\n", area(matrix));
	
	return 0;
}
