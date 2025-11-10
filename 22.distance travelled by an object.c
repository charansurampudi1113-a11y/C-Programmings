#include<stdio.h>;
int main()
{
	float initial_velocity,acceleration,time,distance;
	
	printf("enter initial_velocity of the object[in m/s]:");
	scanf("%f",&initial_velocity);
	
	printf("enter the acceleration of the object[in m/s^2]:");
	scanf("%f",&acceleration);
	
	printf("enter the time travelled[in s]:");
	scanf("%f",&time);
	
	distance=initial_velocity*time+0.5*acceleration*time*time ;
	printf("the distance travelled by the object is : %2f m\n",distance);
}
