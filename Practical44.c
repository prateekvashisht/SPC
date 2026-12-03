// Right-Angled Number Triangle
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int n,total=0,j;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for( j=1;j<=i;j++){
            if(i==j){
            printf("%d",j);
            }
        else{
            printf("%d ",j);
            }
            total++;
        }
        printf("\n");
    }
    printf("Total = %d",total);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
