// Buckets & leftover
#include <stdio.h>

/int main()
{
    int area, buckets, leftover;

    scanf("%d", &area);

    buckets = area / 150;
    leftover = area % 150;

    printf("%d %d", buckets, leftover);

    return 0;
}
