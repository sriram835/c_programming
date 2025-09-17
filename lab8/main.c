#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>
#include <string.h>

void convertStringlowerToUpper(int n, char str[n]);
int covertStrToInt(int n, char str[n]);
void getSubString(int n, char str[n], int position, int num_of_char, char result[]);
void replaceBlankSpaces(int n, char str[n]);
void replaceCatWithDog(int len, int n, char str[n]);
void validatePassword(int n, char str[n]);



int main()
{

    char my_string[20] = "Hello World!";
    char num_str[10] = "124";

    char my_string2[50] = "Hello             World!";

    char story[1000] = "Once upon a time. There are four cats, their names are A, B, C, D. They went into the forest and eat a rat";
    char password[] = "Sriram2344@";


    /*
    // Q1
    covertStringlowerToUpper(strlen(my_string),my_string);
    printf("%s\n",my_string);


    //Q2
    int num = covertStrToInt(strlen(num_str),num_str);
    printf("%d\n",num);





    //Q3
    char result[20];
    getSubString(strlen(my_string), my_string, 1, 3,result);
    printf("%s\n",result);




    //Q4

    replaceBlankSpaces(strlen(my_string2),my_string2);
    printf("%s\n",my_string2);




        printf("%s\n",story);
    replaceCatWithDog(strlen(story),sizeof(story),story);
    printf("%s\n",story);


        */


        //Q5
        validatePassword(strlen(password), password);


    return 0;
}


void covertStringlowerToUpper(int n, char str[n])
{

    for (int i = 0; i < n; i++)
    {
        str[i] = toupper(str[i]);
    }


}

int covertStrToInt(int n, char str[n])
{
    if (isalpha(str))
    {
        printf("The given str contains letters\n");
        return -1;
    }

    int num = 0;


    for (int i = 0; i < n; i++)
    {
        num *= 10;
        num = num + (toascii(str[i])-48);

    }


    return num;


}


void getSubString(int n, char str[n], int position, int num_of_char, char result[])
{

    if (num_of_char == 0)
    {
        strcpy(result,str);
        return;
    }

    if (num_of_char+position > n)
    {
        printf("Index out of bounds\n");
        return;
    }


    for (int i = position, j = 0; i < position+num_of_char; i++, j++)
    {
        result[j] = str[i];
    }

}

void replaceBlankSpaces(int n, char str[n])
{
    int l = 0,r = 0;

    char result[n];



    while (r < n)
    {
        while (r < n && str[r] != ' ')
        {
            r++;
        }

        if (r < n -1)
        {

            r++;
        }

        char temp[r-l];
        getSubString(strlen(str),str,l,r-l,temp);
        strcat(result,temp);

        l = r;

        while (l < n && str[l] == ' ')
        {
            l++;
        }

        r = l;
    }
    strcpy(str,result);

}


void replaceCatWithDog(int len, int n, char str[n]){
    int l = 0;

    while (l < len){

        while (l < len && str[l] != 'c')
            l++;

        if (str[l+1] == 'a' && str[l+2] == 't' && str[l+3] == 's'){
            str[l] = 'd';
            str[l+1] = 'o';
            str[l+2] = 'g';
            str[l+3] = 's';
        }

        l++;

    }

}

void validatePassword(int n, char str[n]){

    bool isValid = true;

    if (n < 8){
        printf("Less than 8 characters\n");
        isValid = false;
    }

    if (!isalpha(str)){
        printf("No numbers or special characters\n");
        isValid = false;
    }

    else if (!isalnum(str)){
        printf("No special characters present\n");
        isValid = false;
    }


    int lower_count = 0;
    int upper_count = 0;
    for (int i = 0; i < n; i++){

        if (islower(str[i])){
            lower_count++;
        }
        else if (isupper(str[i])) {
            upper_count++;
        }
    }

    if (lower_count == 0){
        printf("No lower case letters\n");
        isValid = false;
    }

    if (upper_count == 0){
        printf("No upper case letters\n");
        isValid = false;
    }

    if (isValid){
        printf("Valid\n");
    }else
    {

        printf("Invalid\n");
    }


}
