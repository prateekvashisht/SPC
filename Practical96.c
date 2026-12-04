// Total prime number and non prime number in a number
#include<stdio.h>
int fact(int n){
   int count=0,count_np=0;
   for(int i=2;i<=n-1;i++){
   int flag=0;
   for(int j=2;j<=i-1;j++){
      if(i%j==0){
      flag=1;
      break;
   }
}
   if(flag==0)
   {
      count++;
   }
   else{
      count_np++;
   }
  } 
  printf("Total count of prime no is:%d\n",count);
   printf("Total count of non prime no is:%d\n",count);
}

int main(){
   int n;
   printf("Enter the number");
   scanf("%d",&n);
    return fact(n);
}
