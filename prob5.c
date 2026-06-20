#include<stdio.h>
#include<conio.h>
void main()
{
    int i,n,a,b,c;
    printf("Enter the number:");
    scanf("%d",&n);
    a=-1;
    b=1;
    for(i=1;i<=n;i++)
    
    {
        c=a+b;
        printf("%d,",c);
        a=b;
        b=c;
    }

    getch();
    
}