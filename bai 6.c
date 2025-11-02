#include <stdio.h>

int main(){
	int rows;
	int cols;
	int arr[rows][cols];
	
	printf ("nhap so hang: ");
	scanf ("%d", &rows);
	printf ("nhap so cot: ");
	scanf ("%d", &cols);
	
	printf ("nhap cac phan tu cua mang: \n");
	for (int i = 0; i < rows; i++){
		for (int j = 0; j < cols; j++){
			printf ("arr[%d][%d] la: ", i, j);
			scanf ("%d", &arr[i][j]);
		}
	}
	printf ("mang vua nhap la: \n");
	for (int i = 0; i < cols; i++){
		for (int j = 0; j < rows; j++){
			printf ("arr[%d][%d] la: ", i, j);
			scanf ("%5d", &arr[i][j]);
		}
		printf ("\n");
	}
	return 0;
}
