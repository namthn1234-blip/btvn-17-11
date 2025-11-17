#include<stdio.h>

int findMax(int *arr, int n){
	int max = arr[0];
	for(int i = 1; i < n;i++){
		if(*(arr + i) > max){
			max = *(arr + i);
		}
	}
	return max;
}
int main(){
	int n;
	printf("nhap do dai mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i = 0; i < n; i++){
		printf("nhap gia tri mang: ");
		scanf("%d",&arr[i]);
	}
	int max = findMax(arr,n);
	printf("phan tu lon nhat la: %d", max);

	
	return 0;
}
