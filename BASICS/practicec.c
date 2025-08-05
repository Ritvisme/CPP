/*#include <stdio.h>
int main()
{
    //program to add two numbers using user defined functions
    int add();
    int a,b,sum;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    sum = add(a,b);
    printf("sum of %d and %d is %d",a,b,sum);
    return 0;
}
int add(int a,int b)
{
    return a+b;
}*/


/*
#include <stdio.h>
#include <stdlib.h>

// Function to get the unit digit of a number
int unit_digit(int number)
{
    return number % 10;
}
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    printf("The unit digit of %d is %d", number, unit_digit(number));
    return 0;
}*/

/*#include <stdio.h>
#include <stdlib.h>

// Function to get the unit digit of a number
int test(int number) {
    if (number<0)
    {
        printf("%d is a negative number",number);
    }
    else if(number==0)
    {
        printf("%d is a zero",number);
    }
    else
    {
        printf("%d is a positive number",number);
    }
}

int main() {
    int number, test2;

    // Prompt user for input
    printf("Enter a number: ");
    scanf("%d", &number);

    // Get the unit digit
    test2 = test(number);

    // Print the unit digit
    printf("The entered number is  %d and is found to be  %d \n",number, test2(number));

    return 0;
}*/
/*
#include <stdio.h>
int main()
{
    int n, i ,j;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",j);
              
        }
            printf("\n");
    }
    
}*/

/*#include <stdio.h>
 void swapx(int *a, int *b)
 {
     int temp;
     temp = *a;
     *a = *b;
     *b = temp;
 }
 int main()
 { int a=10,b=20;
     printf("Before swapping a=%d and b=%d\n",a,b);
     swapx(&a,&b);
     printf("After swapping a=%d and b=%d\n",a,b);
     return 0;
 }*/

 //code for factorial of a number
 /*#include <stdio.h>
int fact(int x);
int main()
{
    int n,b;
    printf("Enter a number: ");
    scanf("%d",&n);
    b=fact(n);
    printf("Factorial of %d is %d",n,b);
    return 0;
}
int fact(int x)
{
    if(x==0)
    {
        return 1;
    }
    else
    {
        return x*fact(x-1);
    }
}*/

/*#include <stdio.h>
int main()
{
    int a[30], key,n,i;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element to be searched: ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            printf("Element found at position %d",i+1);
            break;
        }
        else
        {
            printf("Element not found");
        }
    }
}*/

//binary search

/*#include<stdio.h>
int main()
{
    int a[30], key,n,i,low,high,mid;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element to be searched: ");
    scanf("%d",&key);
    int low=0;
    int high=n-1;
    while(n!=0)
    {
        mid=(low+high)/2;
        if(a[mid]==key)
        {
            printf("Element found at position %d",mid+1);
            break;
        }
        else if(a[mid]<key)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
}*/
/*
#include <stdio.h>
#include <string.h>
int  main()
{
    char str1[50];
    int  i;
    printf("Enter a string: ");
    scanf("%s",str1);
    int count=0;
    for(i=0;str1[i]!='\0';i++)
    {
        count++;
    
    }
    printf("The length of the string is %d",count);
return 0;}*/
/*
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char ch;
    int i;
    printf("Enter a character: ");
    scanf("%c",&ch);
    ch=tolower(ch);
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
       printf("The character is a vowel"); 
       break;
    
   
    
    default:
    if((ch>='a' && ch<='z'))
    {
        printf("The string is a consonant");
    }
    else
    {
        printf("The string is not a vowel or consonant");
    }
    }
    
 
    return 0;

}*/
/*
#include <stdio.h>
#include <string.h>
int main()
{int i;
    char str1[50],str2[50];
    printf("enter the string ");
    scanf("%s",str1);
    for(i=0;str1[i]!='\0';i++)
    {
        str2[i]=str1[i];
    }
    printf("the copied strinfg is %s",str2);
}*/

//to add two strings without using inbuilt functions
/*
#include <stdio.h>
#include <string.h>
int main()
{ char str1[50],str2[50],str3 [50];
int n,i,j,k;
printf("Enter the first string: ");
scanf("%s",str1);
printf("enter the second string");
scanf("%s",str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
    str3[i]=str1[i];
    k++;

}
for(j=0;str2[j]!='\0';j++)
{
    str3[k]=str2[j];
    k++;
}
str3[k]='\0';
printf("The concatenated string is %s",str3);}*/

//factorial of a number using recursion
/*#include <stdio.h>
int fact(int x)
{
    if(x==0)
    {
        return 1;

    }
    if(x==1)
    {
        return 1;
    }
    return x*fact(x-1);
}

int main()
{
    int n,a;
    printf("enter a number");
    scanf("%d",&n);
    a=fact(n);
    printf("The factorial of %d is %d",n,a);
    return 0;

}*/