#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void question1();
void question2();
void question3();
void question8();

int main()
{
    //question1();
    //question2();
    //question3();
    question8();
    //question5();
    return 0;
}

void question1(){
    typedef struct Student{
        char name[50];
        int marks[3];
        int rollno;
        int avg;
    } STUD;

    STUD students[5];

    for (int i = 0;i <5; i++){
        printf("Enter %d name: ",i+1);
        scanf("%s",students[i].name);
        printf("Enter %d rollno: ",i+1);
        scanf("%d",&students[i].rollno);
        int mark = 0, sum = 0;
        for (int j = 0; j < 3; j++){
            printf("Enter the %d student %d mark: ",i+1,j+1);
            scanf("%d",&mark);
            sum+=mark;
            students[i].marks[j] = mark;
        }
        students[i].avg = sum/3;
    }

    int max_val = 0;
    int max_index = 0;

    for (int i = 0; i < 5; i++){
        if (max_val < students[i].avg){
            max_val = students[i].avg;
            max_index = i;
        }
    }

    printf("----- Student with maximum average -----\n");
    printf("Name: %s\nRoll no: %d\nMarks 1: %d\nMarks 2: %d\n Marks 3: %d\nAverage: %d\n",students[max_index].name,students[max_index].rollno,students[max_index].marks[0],students[max_index].marks[1],students[max_index].marks[2],students[max_index].avg);

}


void question2(){
    typedef struct Employee {
        char name[50], department[20], role[5];
        float salary,Dsalary;
        int emp_id;
    } EMP;

    EMP employees[3];

    for (int i = 0; i < 3; i++){

        printf("Name of %d employee: ",i+1);
        scanf("%s",employees[i].name);
        printf("ID of %d employee: ",i+1);
        scanf("%d",&employees[i].emp_id);
        printf("Department of %d employee: ",i+1);
        scanf("%s",employees[i].department);
        printf("Salary of %d employee: ",i+1);
        scanf("%f",&employees[i].salary);
        printf("Role of %d employee(HRA,DA,NOR): ",i+1);
        scanf("%s",employees[i].role);
        employees[i].Dsalary = employees[i].salary;

        if (strcmp("HRA",employees[i].role) == 0){
            employees[i].Dsalary = employees[i].salary*1.2;
        }


        if (strcmp("DA",employees[i].role) == 0){
            employees[i].Dsalary = employees[i].salary*1.1;
        }
    }

    for (int i = 0; i < 3;i++){
            printf("--------------------------------\n");
            printf("Name: %s\nID: %d\nDepartment: %s\nBase salary: %.2f\nSalary after bonus: %.2f\n",employees[i].name,employees[i].emp_id,employees[i].department,employees[i].salary,employees[i].Dsalary);
            printf("--------------------------------\n");
    }


}


void question3(){
    typedef struct Point{
        float x,y;
    } POINT;

    POINT p1, p2;

    printf("Enter x of point 1: ");
    scanf("%f",&p1.x);


    printf("Enter y of point 1: ");
    scanf("%f",&p1.y);

    printf("Enter x of point 2: ");
    scanf("%f",&p2.x);


    printf("Enter y of point 2: ");
    scanf("%f",&p2.y);





    float getDistance(POINT p1, POINT p2){
        return sqrt((p2.y-p1.y)*(p2.y-p1.y) + (p2.x-p1.x)*(p2.x-p1.x));
    }

    float distance = getDistance(p1,p2);
    printf("The distance between point (%.2f,%.2f) and point (%.2f,%.2f) is %.2f\n",p1.x,p1.y,p2.x,p2.y,distance);
}
/*
Test cases:
1. generic point:
2
2
1
1

2. On x-axis:
2
0
1
0

3. Negative point:
-1
2
3
-2
*/


void question8(){
    typedef struct Rect{
        int length, breadth;
    } Rect;

    int getArea(int length, int breadth){
        return length*breadth;
    }

    Rect r1;
    printf("Enter length and breadth of reactangle(length breadth): ");
    scanf("%d %d",&r1.length,&r1.breadth);
    if (r1.length < 0){
        r1.length = -r1.length;
    }
    printf("The area of rectangle with\nLength: %dm\nBreadth: %dm\nis %dm^2\n",r1.length,r1.breadth,getArea(r1.length,r1.breadth));
}


void question5(){
    typedef struct Acc{
        char name[50];
        int num;
        float balance;
    } ACC;

    ACC acc[5];
    for (int i = 0; i < 5; i++){
        printf("----------------------------\n");
        printf("Enter the details of account %d\n",i+1);
        printf("Enter name: ");
        scanf("%s",acc[i].name);
        printf("Enter acc number: ");
        scanf("%d",&acc[i].num);
        printf("Enter balance: ");
        scanf("%f",&acc[i].balance);
        printf("----------------------------\n");
    }

    void print_account_details(ACC account){
        printf("\n-------------- Account Details ---------------\n");
        printf("Account Number: %d\nAccount name: %s\nAccount Balace: %.3f\n",account.num,account.name,account.balance);
        printf("-----------------------------------------------\n");
    }

    void deposit(ACC *account, float amount){
        account->balance+=amount;
    }

    void withdraw(ACC *account,float amount){
        if (account->balance - amount < 0){
            printf("Invalid: Balance is less than Amount withdraw\n");
            return;
        }
        account->balance-=amount;
    }


    for (int i = 0; i < 5; i++){
        printf("Index %d\n",i);
        print_account_details(acc[i]);
    }
    int choice = 0;
    while (choice != 3){
        printf("\n1. Deposit\n2.Withdraw\n3.Exit\nChoice: ");
        scanf("%d",&choice);
        if (choice == 3){
            break;
        }

        int index;
        printf("Enter index:");
        scanf("%d",&index);

        int amount;
        printf("Enter amount: ");
        scanf("%d",&amount);

        if (choice == 1){
            deposit(&acc[index],amount);
            print_account_details(acc[index]);
            continue;
        }

        if (choice == 2){
            withdraw(&acc[index],amount);
            print_account_details(acc[index]);
            continue;
        }

        printf("Invalid choice");
    }
}




