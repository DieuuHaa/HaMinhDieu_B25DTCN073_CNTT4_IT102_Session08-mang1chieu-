#include <stdio.h>
int main (){
	int arr[5]= {3,5,6,8,9};
	int i;
	for(i=0; i<5; i++){
		if (arr[i]%2==0){
		    arr[i]+=3;
		} else {
			arr[i]+=2;
		}
	}
	printf ("Mang moi la: ");
	for(i=0; i<5; i++){
		printf ("%d ",arr[i]);
	}
	return 0;
}
