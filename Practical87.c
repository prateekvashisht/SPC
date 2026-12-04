// Transpose of a Matrix
#include <stdio.h>
int main()
{
    int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];
    for(int i=0;i<r;i++){
     for(int j=0;j<c;j++){
         scanf("%d",&a[i][j]);
     }
    }
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d",a[j][i]);
            if(j<r-1){
                printf(" ");
            }
            }
          printf("\n");
        }
    return 0;
}
