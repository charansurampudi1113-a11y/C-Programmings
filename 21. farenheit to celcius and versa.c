#include<stdio.h>
int main()
{
	float C,fh;
	printf("enter temperature in centigrade:\n");
	scanf("%f",&C);
	fh=(C*9/5.0)+32;
	
	printf("temperature in farenheit is = %f\n",fh);
	printf("enter temperature in farenheit = \n");
	scanf("%f",&fh);
	
	C=(fh-32)*5/9.0;
	printf("temperature in centigrade is = %f\n",C);
}
