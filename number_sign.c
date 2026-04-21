#include <stdio.h>
int main()
{
    int a;
    printf("enter the number: ");
    scanf("%d",&a);
    
    if (a>0)
    {
        printf("the given number is positive");
    }
    else if (a<0)
    {
        printf("its negative");
    }
    else
    {
        printf("its zero");
    }
return 0;
}