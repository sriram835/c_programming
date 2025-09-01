#include <stdio.h>
#include <stdlib.h>

int myNum;
char myChar[10];

int main(){
    printf("Enter a number and a string: ");
    scanf("%d %s", &myNum, &myChar);
    printf("\nThe number is %d and string is %s\n",myNum,myChar);

    return 0;
}