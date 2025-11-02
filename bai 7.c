#include <stdio.h>

int main(){
	int rows;
	int cols;
	
	printf ("nhap so hang: ");
	scanf ("%d", &rows);
	printf ("nhap so cot: ");
	scanf ("%d", &cols);
	
	int arr[rows][cols];
	
	printf ("nhap cac phan tu cua mang: \n");
	for (int i = 0; i < rows; i++){
		for (int j = 0; j < cols; j++){
			printf ("arr[%d][%d] la: ", i, j);
			scanf ("%d", &arr[i][j]);
		}
	}
	printf ("mang vua nhap la: \n");
	for (int i = 0; i < rows; i++){
		for (int j = 0; j < cols; j++){
			printf ("arr[%d][%d] la: ", i, j);
			scanf ("%5d", &arr[i][j]);
		}
		printf ("\n");
	}
	printf (" cac phan tu cua mang nam tren duong bien la: \n");
	for (int i = 0; i < rows; i++){
		for (int j = 0; j < cols; j++){
			if ( i== 0 || i == rows - 1 || j == 0 || j == cols - 1){
				printf ("%4d", arr[i][j]);
			}else {
				printf (" ");
			}
		}
		printf ("\n");
	}
	return 0;
}
