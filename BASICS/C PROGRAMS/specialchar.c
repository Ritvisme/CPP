#include<ctype.h>
#include<stdio.h>

int main()
{
    char c;
    printf("enter a charachter:");
    scanf("%c",&c);
    if(isupper(c))
    {
        printf("%c is an uppercase charachter\n",c);
    }
    else if(islower(c))
    {
        printf("%c is an lowercase charachter\n",c);
    }
   else if(ispunct(c))
{
    printf("%c is a punctuation\n",c);
}
else
    printf("%c is not a charachter",c);

return 0;   
}