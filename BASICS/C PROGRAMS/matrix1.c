#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m,n,p,q,i,j,k;
    //ORDER OF MATRIX A
    printf("ENTER THE NUMBER OF ROWS AND COLUMNS OF MATRIX A:");
    scanf("%d%d",&m,&n);

    //ORDER OF MATRIX B
    printf("ENTER THE NUMBER OF ROWS AND COLUMNS OF MATRIX B:");
    scanf("%d%d",&p,&q);

    //CHECK COMPATIBILITY
    if(n!=p)
    {
        printf("THE MATRIX CANNOT BE MULTIPLIED");
        exit(0);
    }
    int a[m][n],b[p][q],c[m][q];
    //READ THE ELEMENTS OF MATRIX A 
    printf("enter %d elements",m*n);
    for(i=0;i<m;i++)
        for(j=0;j<n;j++)
            scanf("%d",&a[i][j]);
    //READ THE ELEMENTS OF MATRIX B
    printf("enter %d elements",p*q);
    for(i=0;i<p;i++)
        for(j=0;j<q;j++)
            scanf("%d",&b[i][j]);
    //MATRIX MULTIPLICATION
    for(i=0;i<m;i++)
        {
            for(j=0;j<q;j++)
            {
                for(k=0;k<n;k++)
                    c[i][j]=0;
                    c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
//PRINT THE ELEMENTS OF MATRIX A
printf("the elements of matrix A:(%dx%d)\n",m,n);
for(i=0;i<m;i++)
    for(j=0;j<n;j++)
        printf("%6d",a[i][j]);
    printf("\n");

//  PRINT THE ELEMENTS OF MATRIX B
printf("enter the elements of matrix B:(%dx%d)\n",p,q);
for(i=0;i<p;i++)
    for(j=0;j<q;j++)
        printf("%6d",b[i][j]);
    printf("\n");

//PRINT THE ELEMENTS OF MATRIX C
printf("THE ELEMENTS OF THE RESULTANT MATRIX C(%dx%d)\n",m,q);
for(i=0;i<m;i++)
    for(j=0;j<q;j++)
        printf("%6d",c[i][j]);
    printf("\n");

return 0;

}