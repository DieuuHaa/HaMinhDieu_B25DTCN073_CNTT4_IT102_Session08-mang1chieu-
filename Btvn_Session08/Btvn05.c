#include <stdio.h>
int main (){
	int arr[5]= {3,5,6,8,9};
	int i;
	int max= arr[0];
	int min = arr[0];
	for (i= 1;i<5 ; i++){
		if(arr[i]>max){
			max= arr[i];
		}
		if (arr[i]<min){
			min= arr[i];
		}
    }
	printf ("Phan tu lon nhat la %d\n",max);
	printf ("Phan tu nho nhat la %d",min);
	return 0;
}



