#include<stdio.h>
int main()
{
    int max,a,b,c ;
	printf("enter three numbers: ");
	scanf ("%d %d %d", &a, &b, &c);
	
	max = (a>b)?((a>c)?a:c):((b>c)?b:c);
	printf(" maximum numbers is : %d", max);
}
