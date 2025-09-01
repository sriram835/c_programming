#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i = 232;
    float f = 2.323;
    char c = 'k';
    long double d = 234234.32432423;
    printf("size of int = %d\n", sizeof(i));
    printf("size of float = %d\n", sizeof(f));
    printf("size of char = %d\n", sizeof(c));
    printf("size of long double  = %d\n", sizeof(d));

    return 0;
}
