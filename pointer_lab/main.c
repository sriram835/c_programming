#include <stdio.h>
#include <stdlib.h>

void dangling_pointer();
void wild_pointer();
void const_pointer();
void const_value();
void double_pointer();
void function_pointer();
void char_arr_vs_string_laterial();
void pointer_arthimetic();
void pointer_arthimetic2();

int main()
{


    //dangling_pointer();
    //wild_pointer();
    //const_pointer();
    //const_value();
    //double_pointer();
    //function_pointer();
    //har_arr_vs_string_laterial();
    //pointer_arthimetic();
    pointer_arthimetic2();
    return 0;

}

void dangling_pointer(){
    int* ptr = (int*)malloc(sizeof(int));
    printf("%p %d\n",ptr, *ptr);
    *ptr = 5;
    printf("%p %d\n",ptr, *ptr);
    free(ptr);
    printf("%p %d\n",ptr, *ptr);
}

void wild_pointer(){
    int *ptr;
    printf("%p %d\n",ptr,*ptr);
}


void const_pointer(){
    int x = 10;

    const int *ptr = &x;

    //*ptr = 12;
}


void const_value(){
    const int x = 10;

    int *ptr = &x;

    printf("%d\n",*ptr);
    *ptr = 12;

    printf("*ptr = %d x = %d\n",*ptr,x);

}

void double_pointer(){
    int x = 10;
    int *ptr = &x;
    int **pptr = &ptr;

    printf("x=%d &x = %lu\n",x,&x);
    printf("ptr = %lu, *ptr = %d, &ptr = %lu\n",ptr,*ptr,&ptr);
    printf("pptr = %lu, *pptr = %lu, **pptr = %d,  &pptr = %lu\n",pptr,*pptr,**pptr,&pptr);
}

void function_pointer(){

    int add(int x, int y){
        return x+y;
    }

    int (*fp)(int, int ) = add;
    int x = fp(1,2);
    printf("%d\n",x);
}

void char_arr_vs_string_laterial(){
    char str1[] = "abcd";
    char *str2 = "abcd";
    str1[0] = "A";
    str2[0] = "A";
    printf("%s\n",str1);
    printf("%d\n",str2);
}

void pointer_arthimetic(){

    int arr[5] = {1,2,3,4,5};

    int* ptr1 = arr;
    int* ptr2 = &arr;

    printf("ptr1 = %lu (ptr1+1) = %lu (ptr2+1) = %lu\n",ptr1,ptr1+1,ptr2+1);
}

void pointer_arthimetic2(){
    int arr[5] = {1,2,3,4,5};

    int *ptr = &arr[2];

    printf("*ptr = %d, *(ptr+1) = %d, *(ptr-1) = %d\n",*ptr,*(ptr+1),*(ptr-1));
}
