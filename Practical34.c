// Print a Continuous Number Triangle Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,j,c=1;
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for( j=1;j<=i;j++){
            printf("%d",c);
            c++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
