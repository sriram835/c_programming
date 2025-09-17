#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void arr_addition();
void question1();
void question2();
float product(int*,float*);
void question3();
void find_sum_avg_deviation(int,int,int,int,int,float*);
void question5();
void question6();
void question7();

int main()
{

    //arr_addition();
    //question1();
    question2();
    //question3();
    //question5();
    //question6();
    //question7();
    return 0;
}


void arr_addition(){
    int arr[3] = {1,4,3};
    int *p = arr;

    int x = *(p++) + *p;
    printf("x = %d\n",x);

    p = arr;
    int y = *(++p) + *p;
    printf("y = %d\n",y);
}


void question1(){
    printf("Enter two numbers: ");
    int a,b;
    scanf("%d %d",&a,&b);

    printf("Before swap: a = %d, b = %d\n",a,b);
    swap_int(&a,&b);
    printf("After swap: a = %d, b = %d\n",a,b);

}

void swap_int(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}

void question2(){
    int a = 3;
    float b = 2.5;

    printf("The product of a = %d and b = %f is %f\n",a,b,product(&a,&b));


}

float product(int *a, float *b){
    float res = (*b)*(*a);
    return res;
}

void question3(){
    int a = 1, b = 2, c = 3, d = 4, e = 5;
    float res_arr[3] = {0,0,0};
    find_sum_avg_deviation(a,b,c,d,e,res_arr);
    printf("sum = %.2f, avg = %.2f , standard deviation = %.2f\n",*res_arr,*(res_arr+1),*(res_arr+2));
}

void find_sum_avg_deviation(int a, int b, int c, int d, int e, float *res){
    res[0] = a+b+c+d+e;
    res[1] = res[0]/5;
    res[2] = ((pow(a-res[1],2)+pow(b-res[1],2)+pow(c-res[1],2)+pow(d-res[1],2)+pow(e-res[1],2))/5);
}

void question5(){
    int num = 0;
    printf("Enter the 5 digit number: ");
    scanf("%d",&num);
    int num2 = num;

    int res1 = sum_of_digits_iterative(&num);
    int res2 = sum_of_digits_recursive(&num2);

    printf("Sum of digits:\niterative: %d, recursive: %d\n",res1,res2);
}

int sum_of_digits_iterative(int *num){
    int digit = 0;
    int sum = 0;

    while (*num > 0){
        digit = *num%10;
        sum= sum + digit;
        *num/=10;
    }

    return sum;
}

int sum_of_digits_recursive(int *num){
    if (*num == 0){
        return 0;
    }

    int new_num = *num/10;
    return *num%10 + sum_of_digits_recursive(&new_num);
}

void question6(){
    printf("Enter a number: ");
    int num = 0;
    scanf("%d",&num);

    printf("iterative result:\n");
    prime_factors_iterative(&num);


    printf("recursive result:\n");
    prime_factors_recursive(2,&num);


}

int is_prime(int num){
    if (num < 2){
        return 0;
    }

    for (int i = 2; i < num; i++){
        if (num%i == 0){
            return 0;
        }
    }

    return 1;
}

void prime_factors_iterative(int *num){

    for (int i = 2; i <= *num; i++){
        if (*num%i == 0 && is_prime(i) == 1){
            printf("%d ",i);
        }
    }
    printf("\n");
}

void prime_factors_recursive(int i, int *num){
    if (i > *num){
        printf("\n");
        return;
    }

    if (is_prime(i) == 0){
        prime_factors_recursive(i+1,num);
        return;
    }

    if (*num%i == 0){
        printf("%d ",i);
    }
    prime_factors_recursive(i+1,num);
}

void question7(){
    printf("Fibonacci sequence upto first 25 numbers: \n");
    for (int i = 0; i < 25; i++){
        printf("%d ",fibonacci_num(&i));
    }
}

int fibonacci_num(int *n){
    if (*n <= 1){
        return 1;
    }
    int n1 = *n - 1, n2 = *n-2;
    return fibonacci_num(&n1)+fibonacci_num(&n2);

}
