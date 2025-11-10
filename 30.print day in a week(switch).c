#include<stdio.h>
int main()
{
	int day;
	printf("Enter value for day: ");
	scanf("%d", &day);
	
	switch(day)
	{
		case 1 : printf("Monday");
		break;
		case 2 : printf("Tuesday");
		break;
		case 3 : printf("wednesday");
		break;
		case 4 : printf("Thursday");
		break;
		case 5 : printf("Friday");
		break;
		case 6 : printf("sunday");
		break;
		case 7 : printf("Saturday");
		break;
		default :
		printf("\n invalid");	
	}
}
