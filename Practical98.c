// SizeOf, size of variable ,and range of signed and unsigned short int.
#include <stdio.h>
#include <limits.h>

int main(){
    //int a=999999999999;
    //printf("The value of variable a is : %d", a);
    short signed int a = 10;
    long int b = 364547;
    unsigned short int c = 62909;

    printf("The value of variable a is : %hd\n", a);
    printf("The value of variable b is : %ld\n", b);

    printf("The size of variable a is :%zu\n", sizeof(a));
    printf("The size of variable b is :%zu\n",sizeof(b));
    printf("The min range of signed short int is %d and max is %d\n", SHRT_MIN, SHRT_MAX);
    printf("The min range of unsigned short int is 0 and max is %u\n", USHRT_MAX);

    printf("The value of variable c is %u", c);
}

