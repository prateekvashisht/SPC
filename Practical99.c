// #include<stdio.h>
// int main(){
//     int marks[10]={20,30};
//     int temp[5];//if not decalred will give us garbage value
//     printf("%d\n",marks[0]);
//     printf("%d\n",marks[1]);
//     printf("%d\n",marks[2]);
//     printf("%d\n",temp[0]);

// }
// Maximum marks and minimum marks by using array.
#include<stdio.h>
int main(){
    int size,sum=0,prod=1,max=0,min=999999;
    printf("Enter the size of array:");
    scanf("%d",&size);

    int marks[size];
    for(int i=0;i<size;i++){
        scanf("%d\n",&marks[i]);
    }
    for(int i=0;i<size;i++){
        printf("%d\n",marks[i]);
    }
    marks[3]=80;
    for(int i=0;i<size;i++){
        printf("%d\n",marks[i]);
    }
    for(int i=0;i<size;i++){
        sum+=marks[i];
        prod*=marks[i];
        
    }
    printf("sum:%d\n",sum);
    printf("product:%d\n",prod);
    for(int i=0;i<size;i++){
        if(marks[i]>max){
           max=marks[i];
        }
        if(marks[i]<min){
            min=marks[i];
        }
    }
    printf("max=%d\n",max);
    printf("min=%d\n",min);
}
