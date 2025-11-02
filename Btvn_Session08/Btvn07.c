#include <stdio.h>
int main (){
	int n, i;
	printf ("So phan tu cua mang la: ");
	scanf ("%d",&n);
	int arr[n];
	for (i= 0; i<n; i++){
			printf ("phan tu thu %d la ",i+1);
			scanf ("%d",&arr[i]);
		    while (arr[i]%2==0){
			printf ("Vui long nhap lai phan tu thu %d la so le!",i+1);
			scanf ("%d",&arr[i]);
		}
	}
	return 0;
}
