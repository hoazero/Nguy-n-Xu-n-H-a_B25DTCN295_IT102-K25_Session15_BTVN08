#include <stdio.h>

int removeDuplicates(int a[], int size);

int main(){
	int a[] = {1,2,3,4,2,4,1,6};
	int size = sizeof(a) / sizeof(a[0]);
	size = removeDuplicates(a, size);
	
	printf("mang sau khi loai bo trung lap \n");
	for(int i = 0; i < size; i++){
		printf("%d ", a[i]);
	}
	
	printf("\nkich thuc moi cua mang %d\n", size);
	return 0;
}

int removeDuplicates(int a[], int size){
	if(size == 0){
		return 0;
	}
	int newSize = 0;
	int i, j;
	for(i = 0; i < size; i++){
		
		for(j = 0; j < newSize; j++){
			if(a[i] == a[j]){
				break;
			}
		}
		if(j == newSize){
		a[newSize] = a[i];
		newSize++;
	    }
	}
	
	return newSize;
}

