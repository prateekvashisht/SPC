// ATM PIN Verification Using do-while
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m,pin=1;
    scanf("%d",&n);
        for(int i=1;i<=3;i++){
            scanf("%d ",&m);
            if(n==m){
                break;
            }
            pin++;
        }
    if(pin<=3){
    printf("Access Granted in %d attempt(s)",pin);
    }else{
        printf("Card Blocked");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
