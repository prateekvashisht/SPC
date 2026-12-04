// Type of triangle
#include<stdio.h>
void main(){
      int a,b,c;
    printf("Enter the sides:",a,b,c);
    scanf("%d %d %d",&a,&b,&c);
    while(a+b<=c || b+c<=a || c+a<+b){
          printf("Invalid triangle\n");
    int a,b,c;
    printf("Enter the sides:",a,b,c);
    scanf("%d %d %d",&a,&b,&c);
    }
        if(a==b && a==c){
            printf("Equilateral traingle");
        }
        else if(a==b && a<c){
            printf("Isoceles triangle");
        }
        else{
            printf("Scalene triangle");
        }
    }
