#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

int isOdd(int);
void printTrueOrFalse(int);
int calculate(int,int,char);
void calculateHospitalBill();
void checkLeapYear(int);
void findPrimeFactors(int x);
void circularShift();
void getBinary(int);
void printAreaOfTriangle();
void longestCollatz();

int main()
{
    /*
    //checking odd or even
    printf("3 is odd: ");
    printTrueOrFalse(isOdd(3));



    printf("\n\n------------------------------------------------------------\n\n");

    //calculator
    int x,y;
    char op;
    printf("Enter x y and operator as >x operator y: ");
    scanf("%d %c %d",&x,&op,&y);
    printf("\n");
    printf("Result: %d\n", calculate(x,y,op));



    printf("\n\n------------------------------------------------------------\n\n");



    //Calculating hospital bill
    calculateHospitalBill();



    //Checking leap year
    checkLeapYear(2024);



    //Checking prime factors
    printf("Prime factors of 20:")
    findPrimeFactors(20);



    //circular Shift
    circularShift();



    //Decimal to binary
    getBinary(10);


    //Area of Triangle
    printAreaOfTriangle();





     */

     //Finding longest sequence
     longestCollatz();




    return 0;
}

void printTrueOrFalse(int x){
    if (x){
        printf("True\n");
    }
    else{
        printf("False\n");
    }
}

int isOdd(int x){
    return (x%2) ? true : false;
}

int calculate(int x, int y, char op){
    switch(op){
    case '+':
        return x + y;
    case '-':
        return x - y;
    case '*':
        return x*y;
    case '/':
        return x/y;
    }
}


void calculateHospitalBill(){


    int patients_count = 0;

    printf("Enter the number of patients: ");
    scanf("%d", &patients_count);
    printf("\n");

    struct patient* patients[patients_count];
    char* name_arr[patients_count];

    for (int i = 0; i < patients_count; i++){
        char name[50];
        int charge_per_day, num_of_days_stayed;

        printf("Enter the name of patients %d: ",i+1);
        scanf("%s", name);
        printf("\n");

        printf("Enter the daily charge for %s: ", name);
        scanf("%d", &charge_per_day);
        printf("\n");

        printf("Enter the number of days stayed for %s: ", name);
        scanf("%d", &num_of_days_stayed);


        if (num_of_days_stayed > 10){
            printf("Total bill for %s: %f\n", name, (((float)charge_per_day)*num_of_days_stayed*9)/10);
        }
        else if (num_of_days_stayed > 5) {
            printf("Total bill for %s: %f\n", name, (((float)charge_per_day)*num_of_days_stayed*95)/100);
        }
        else{
            printf("Total bill for %s: %f\n", name, (((float)charge_per_day)*num_of_days_stayed));
        }
    }

    printf("%s",name_arr[0]);

}




void checkLeapYear(int year){
    if (year%4 == 0){
        printf("The %d year is leap year\n",year);
    }
    else{
        printf("The %d year is not leap year\n",year);
    }
}


int isPrime(int x){
    int num = 2;

    while (num < x){
        if (x%num == 0){
            return 0;
        }

        num++;
    }

    return 1;
}

void findPrimeFactors(int x){
    int num = x;
    int prime = 2;

    while (num && prime < num){
        if (isPrime(prime) == 0){
            prime++;
            continue;
        }

        if (num%prime == 0){
            printf("%d ",prime);

            num = num/prime;
        }else{
            prime++;
        }


    }

    if (prime == num){
        printf("%d",num);
    }

    printf("\n");

}


void circularShift(){
    int x,y,z;

    printf("Enter x y z: ");
    scanf("%d %d %d", &x,&y,&z);
    printf("\n");

    int temp = x;
    x = z;
    z = y;
    y = temp;

    printf("x=%d y=%d z=%d\n",x,y,z);
}


void getBinary(int n){
    while (n > 0){
        n = n/2;
        printf("%d",n%2);

    }
}

void printAreaOfTriangle(){
    int x, y, z;
    float s, area;

    printf("Enter x y z: ");
    scanf("%d %d %d",&x,&y,&z);
    printf("\n");

    s = (float)(x+y+z)/2;



    area = (float) sqrt(s*(s-x)*(s-y)*(s-z));

    printf("area = %f\n", area);
}


double collatzSequence(int x){
    double count = 1;
    while (x != 1){
            count++;

        if (x%2 == 0){
            x = x/2;
        }
        else {
            x = 3*x+1;
        }

    }

    return count;
}

void longestCollatz(){
    int longest_num = 1;
    int curr = 1;
    double sequence_len = 0;
    double max_sq_len = 0;

    while (curr < 100000) {
        sequence_len = collatzSequence(curr);
        if (max_sq_len < sequence_len){
            max_sq_len = sequence_len;
            longest_num = curr;
        }
        curr++;
    }

    printf("longest number that produces longest sequence = %d\n", longest_num);
}
