#include<stdio.h>
#define MAX 50

struct student{
    char name[50];
    int marks;
};
int main()
{
    struct student s[MAX];
    int n , i,sum=0 ;
    float avg;

    printf("enter the  number of students");
    scanf("%d",&n);

    printf("enter the details of the students");
    for(i=0;i<n;i++)
    {
        printf(" \n enter the name of student %d",i+1);
        scanf("%s",s[i].name);

        printf("\n enter the marks of student %d",i+1);
        scanf("%d",&s[i].marks);
        sum+=s[i].marks;

    }
    avg= (float) sum/n;
    printf("the average marks of student are %lf",avg);

    printf("the students scoring above average ");
    for(i=0;i<n;i++)
    {
        if (s[i].marks>avg)
        {
            printf ("%s",s[i].name);
        }
    }
    printf("the students scorin below average");
    for(i=0;i<n;i++)
    {
        if (s[i].marks<avg)
        {
            printf ("%s",s[i].name);
        }
    }
}