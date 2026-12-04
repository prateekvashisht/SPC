// Strong Number Check 
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int original=n;
    int sum=0;
    while(n>0)
    {
        int digit=n%10;
        int fact=1;
        for(int i=1;i<=digit;i++)
        {
            fact=fact*i;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(original==sum)
    {
        printf("Strong\n");
    }
    else
    {
        printf("Not Strong\n");
    }
    return 0;
}
