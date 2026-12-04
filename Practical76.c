// Second Largest Element 
#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);
     int a[n];
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int largest = a[0];
    int second = -10001;
     for(i = 1; i < n; i++){
        if(a[i] > largest){
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest){
            second = a[i];
        }
    }
   if(second == -10001)
        printf("-1");
    else
        printf("%d", second);
    return 0;
}
