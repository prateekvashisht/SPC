// Membership is paid or not.
#include<stdio.h>
void main(){
    int fees,slot,type,time,membership=0,hour_rate,mem_fees,dis_fees=0,surcharge=0,final_fees=0;
      scanf("%d %d %d %d",&slot,&type,&time,&membership);
      if(slot<=0){
        printf("-1");
      }
      else{
        if(type!=1 && type!=2 && type!=3){
            printf("-2");
        }
        else{
            if(time<=0){
                printf("-3");
            }
            else{
                if(membership!=0 && membership!=1){
                    printf("-4");
                }
                else{
                switch(type){
                   case 1:
                   hour_rate=20;
                   fees=time*hour_rate;
                   break;
                   case 2:
                   hour_rate=50;
                   fees=time*hour_rate;
                   break;
                    case 3:
                   hour_rate=80;
                   fees=time*hour_rate;
                   break;
                }
           
          }
         if(membership==1 && time<=1 && time>=3){
            mem_fees=fees*10/100;
         }
         else if(time>3){
             mem_fees=fees*20/100;
         }
        }
      
      if(fees>500){
        dis_fees=fees-50;
      }
      if(time>12){
        dis_fees=fees-100;
        surcharge=100;
      }
      final_fees=fees-dis_fees-mem_fees+surcharge;


      if(final_fees<30){
       fees=30;
      }      
printf("%d\n",fees);
printf("%d\n",mem_fees);
printf("%d\n",dis_fees);
printf("%d\n",surcharge);
printf("%d\n",final_fees);


      if(type==3 && time<8){
        printf("1");
      }
      else{
        printf("0");
      }
      
    }
  }
  
}
