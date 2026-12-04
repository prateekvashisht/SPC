// Swapping number using array
#include<stdio.h>
int main(){
    int n;//swapping program ...
    scanf("%d",&n);
    int number[n];
        for(int i=1;i<n;i++){
        scanf("%d\n",&number[i]);
    }
    int arr[n];
    for(int i=0;i<n;i++){
        arr[i]=number[n-i+1];
          printf("%d\n",arr[i]);

    }

}
