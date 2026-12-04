// Student Grade Using else-if Ladder#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int marks,counter=0;
    for(int i=0;i<n;i++){
        scanf("%d",&marks);
        if(marks>=90 && marks<=100){
            printf("%d -> A+\n",marks);
            counter++;
        }
        else if(marks>=80 && marks<=89){
            printf("%d -> A\n",marks);
        }
        else if(marks>=70 && marks<=79){
            printf("%d -> B\n",marks);
        }
        else if(marks>=60 && marks<=69){
            printf("%d -> C\n",marks);
        }
        else if(marks>=40 && marks<=59){
            printf("%d -> D\n",marks);
        }
        else if(marks<40 && marks>=0) {
            printf("%d -> F\n",marks);
        }
    }
   printf("A+ Count = %d",counter);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
