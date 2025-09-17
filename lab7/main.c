#include <stdio.h>
#include <stdlib.h>


void print_1d_arr(int n, int arr[n]);
void print_2d_arr(int rows, int cols, int[rows][cols]);
void print_alternative(int n, int arr[n]);
void max_of_1d_2d(int n, int arr1[n], int rows, int cols, int arr2[rows][cols]);
void shifting_elements(int n, int arr1[n]);


int main()
{

    int arr1[5] = {1,2,3,4,5};
    int arr2[3][5] = {{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15}};

    int size_1d = sizeof(arr1)/sizeof(arr1[0]);

    printf("Original Arr:\n");
    print_1d_arr(size_1d,arr1);


    int l =0;
    int r = size_1d -1;
    int temp;

    while (l < r)
    {
        temp = arr1[l];
        arr1[l] = arr1[r];
        arr1[r] = temp;
        l++;
        r--;

    }


    printf("Reversed arr: \n");
    print_1d_arr(size_1d,arr1);


    return 0;
}




void print_1d_arr(int n, int arr[n])
{
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %d\n",i,arr[i]);
    }
}

void print_2d_arr(int rows, int cols, int arr[rows][cols])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("arr[%d][%d] = %d\n",i,j,arr[i][j]);
        }
    }

}

void print_alternative(int n, int arr[n])
{
    for (int i = 0; i < n; i+=2)
    {
        printf("arr[%d] = %d\n",i,arr[i]);
    }
}


void max_of_1d_2d(int n, int arr1[n], int rows, int cols, int arr2[rows][cols])
{

    int max_element_1d = arr1[0];
    int max_index_1d = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr1[i] > max_element_1d)
        {
            max_element_1d = arr1[i];
            max_index_1d = i;
        }
    }


    int max_element_2d = arr2[0][0];
    int max_index_row_2d = 0;
    int max_index_col_2d = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (max_element_2d < arr2[i][j])
            {
                max_element_2d = arr2[i][j];
                max_index_row_2d = i;
                max_index_col_2d = j;
            }
        }
    }

    printf("Max element of 1d arr = %d\n",max_element_1d);
    printf("Max element index of 1d arr = %d\n", max_index_1d);
    printf("Max element of 2d arr = %d\n",max_element_2d);
    printf("Max element index of 2d arr, row = %d, col = %d\n",max_index_row_2d,max_index_col_2d);

}


void sum_of_elements(int n, int arr[n])
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum+=arr[i];
    }

    printf("sum = %d\n",sum);
}


void shifting_elements(int n, int arr1[n])
{
    printf("Original Arr:\n");
    print_1d_arr(n,arr1);

    int i = 1;
    int temp = arr1[i-1];

    for (; i < n; i++)
    {
        arr1[i - 1] = arr1[i];
    }

    arr1[i - 1] = temp;

    printf("Shifted arr: \n");
    print_1d_arr(n,arr1);
}
