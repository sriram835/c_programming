#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <inttypes.h>


double calculate_factorial(int n);
double calculate_e(int x, int n);

int main() {
    int x,n;
    printf("Enter x and n: ");
    scanf("%d %d",&x,&n);
    printf("My function = %f\n", calculate_e(x,n));
    printf("C library = %f\n", exp(x));
    return 0;
}


double calculate_e(int x, int n){
    double total = 0;
    int itr = 0;
    do {
        total += pow(x, itr)/calculate_factorial(itr);
       // printf("%f %f %.2f\n",pow(x, itr)/calculate_factorial(itr), pow(x,itr), calculate_factorial(itr));
        itr++;
    } while (itr <= n);
    return total;
}


double calculate_factorial(int n){
    double total = 1;
    int i;

    for (i = 1; i <= n; i++){
        total*=i;
    }

    return total;
}
