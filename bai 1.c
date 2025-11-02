#include <stdio.h>

int main(){
	int arr[5] = {1, 2, 3, 4, 5};
	int haveEvenNumber = 0; 

	for(int i = 0; i <= 5; i++){
		if (arr[i] % 2 == 0) {
		printf ("so chan la %d \n", arr);
		haveEvenNumber = 1;
		}
	if (!haveEvenNumber){
		printf ("khong chua so chan");
	}
		}
	return 0;	 
	}

