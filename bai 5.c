#include <stdio.h>
int main(){
	int n;
	int arr[n];

	printf ("vui long nhap vao so phan tu cua mang: ");
	scanf ("%d", &n);
	
	for ( int i = 0; i < n; i++){
		int x;
		while (1){
			printf ("nhap phan tu thu %d: ", i + 1);
			scanf ("%d", &x);
		
			if (x % 2 == 0){
				printf("vui long nhap lai so le \n");
			}else{
				arr[i] = x;
				break;
			}
		}
		printf("mang gom toan cac so le: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);	
	}
	
	}
	return 0;
}
