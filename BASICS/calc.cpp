#include <stdio.h>
int main()
{
int a,b;
int *p=&a,*q=&b;
int choice;
printf(“\nEnter two integers: “);
scanf(“%d%d”,p,q);
printf(“\n1:Add\n2:Subtract\n3:Multiply\n4:Divide);
printf(“\nEnter your choice: “);
scanf(“%d”,&choice);
if(choice == 1)
printf(“\n%d + %d = %d”,*p,*q,*p + *q);
else if(choice == 2)
printf(“\n%d - %d = %d”,*p,*q,*p - *q);
else if(choice == 3)
printf(“\n%d * %d = %d”,*p,*q,*p * *q);
else if(choice == 4)
{
if(*q == 0)
printf(“\nError: Divide by zero”);
else
printf(“%d/%d = %f”,*p,*q,(float)*p/(float)*q);
}
else
printf(“\nInvalid choice”);
return 0;
}