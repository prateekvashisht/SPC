// Finding the number is palindrome or not using array.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,rev=0,digit=0,rem;
    scanf("%d",&n);
    int org=n;
    while(n>0){
      rem=n%10;
        rev=rev*10+n;
        rem=n/10;
        digit++;
    }
    printf("Reverse = %d\n",rev);
    printf("Digits = %d\n",digit);
    if(org==rev){
        printf("Palindrome");
    }
    else{
       printf("Not Plaindrome");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
