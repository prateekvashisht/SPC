// Sort an Array Using Bubble Sort

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j,temp;
    scanf("%d",&n);
    int a[1000];
    for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                    int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
              }
            }
        }
    for(int i=0;i<n;i++){
    printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
