#include <stdio.h>
int main()
{
    int a, h, s=0;
    printf("enter the number: ");
    scanf("%d",&a);

    while (a > 0)
    {
        h = a % 10;
        s = s + h;
        a = a / 10;
    } 
    printf("The total sum of digits is: %d", s);
    
    return 0;
}