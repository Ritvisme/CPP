#include<stdio.h>
#include<math.h>
#define MAX 50
 int main()
 {
    int n , i;
    double *ptr;
    double array[MAX], mean,sum=0,std_dev=0;

    printf("enter the number of elements in the array");
    scanf("%d",&n);

    printf("enter the elements in the array");
    for(i=0;i<n;i++)
    {
        scanf("%lf",&array[i]);
    }
    ptr=array;
    for(i=0;i<n;i++)
    {
        sum+=*ptr;
        ptr++;
    }
     ptr=array;
    mean=sum/n;

    for(i=0;i<n;i++)
    {
        std_dev+=pow(*ptr-mean,2);
        ptr++;
    }
    std_dev=sqrt(std_dev/(n-1));

    printf("the sum is %lf \n",sum);
    printf("the mean is %lf \n",mean);
    printf("the std_dev is %lf \n",std_dev);

 }