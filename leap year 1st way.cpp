 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int y;
	printf("Enter the year");
	scanf("%d",&y);
	if(y%400==0)
	printf("%d is a leap year",y);
	else if(y%100==0)
	printf("%d is not leap year",y);
	else if(y%4==0)
	printf("%d is a leap year",y);
	else
	printf("%d is not a  leap year",y);

	


	
getch();
return 0;

}
