// Sum and Average of Array Elements
#include <stdio.h>
/* Include other headers as needed */
int main()
{
     int n;
    scanf("%d",&n);
    int sum=0;
    float avg;
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
        avg=(float)sum/n;
        printf("%d\n",sum);
    printf("%.2f",avg);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
