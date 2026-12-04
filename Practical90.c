// Average marks of all subjects
#include<stdio.h>
int main(){
    float sci,maths,eng,comp,sst;

    printf("Enter marks of science:");
    scanf("%f",&sci);
     printf("Enter marks of maths:");
    scanf("%f",&maths);
     printf("Enter marks of englsih:");
    scanf("%f",&eng);
    printf("Enter marks of computer:");
    scanf("%f",&comp);
    printf("Enter marks of sst:");
    scanf("%f",&sst);

    float avg = (sci+maths+eng+comp+sst)/5;
    printf("The average of 5 subject marks is:%.2f", avg);
    return 0;
}
