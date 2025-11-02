#include <stdio.h>

int main(){
	int cols;
		
	printf ("Enter length of arr : ");
	scanf ("%d", &cols);
	
	int arr[cols];
	
	for (int i = 0; i < cols; i++){
		printf("arr[%d] = ", i);
		scanf ("%d", &arr[i]);
	}
	printf ("Mang sau khi nhap la : ");
	for (int i = 0; i < cols; i++){
		printf ("%d", arr[i]);
	}
	printf("\n Cac so nguyen to trong bang la : ");
	for (int i = 0; i < cols; i++){
		printf ("%d", arr[i]);
	}
	printf ("\n");
	return 0;	
}
