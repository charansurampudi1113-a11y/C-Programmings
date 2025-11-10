#include<stdio.h>
int main()
{
	int i,n,factors=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		factors=factors+1;
	}
	if(factors==2)
	printf("IT IS A PRIME");
	else
	printf("NOT A PRIME");
}
