// Order delivery is paid or not.
#include<stdio.h>
void main(){
    float amt;
    int flag;
    scanf("%f %d",&amt,&flag);
    printf("Enter the amount:%.2f\nEnter the membership(1 for yes & 0 for no):%d",amt,flag);
    while(amt<0 || (flag!=1 && flag!=0))
    {
        float amt;
    int flag;
    scanf("%f %d",&amt,&flag);
    printf("Enter the amount:%.2f\nEnter the membership(1 for yes & 0 for no):%d\n",amt,flag);
    }
    if(amt>=1000){
        printf("\n Eligible for free delivery");
    }
    else if(amt>=500 && flag==1){
        printf("\n eligible for free delivery");
    }
    else{
        printf("\n Delivery is paid");
    }
}
