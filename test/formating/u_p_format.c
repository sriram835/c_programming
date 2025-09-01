#include <stdio.h>


int main(){
	int arr[] = {1,2,3,4,5};
	printf("%p %p %p\n",arr, arr + 1,&arr + 1);
	return 0;
}
