#include <stdio.h>
int main (){
int n, i, j;
printf ("enter length of arr :");
scanf  ("%d",&n);
int arr [n];
for( i = 0; i<n ; i++){
	printf ("enter arr[%d] : ",i);
	scanf ("%d",&arr[i]);
}  printf ("Mang sau khi nhap la: ");
   for (i=0; i<n; i++){
   	printf ("%d ",arr[i]);
}
   printf ("\nCac so nguyen to trong mang la: ");
	for( i = 0; i<n ; i++){
		if(arr[i]<=1){
			continue; 
		}
	int isPrime =1 ;
	for (j =2 ; j<arr[i];j++){
		if (arr[i]%j== 0){
			isPrime =0;
			break;
		}
	}
	if(isPrime==1){
		printf("%d ",arr[i]);
	}
}return 0;
}


