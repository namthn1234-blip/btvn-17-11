#include<stdio.h>

int average(int *arr,int n){
	int sum = 0;
	for(int i = 0;i < n;i++){
		sum += *(arr + i);
	}
	return (float)sum / n; 
}
int main(){
	int n;
	printf("nhap do dai mang: ");
	scanf("%d",&n);
	
	int arr[n];
	for(int i = 0;i< n;i++){
		printf("nhap phan tu thu arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	 float avg = average(arr, n);
	  printf("Gia tri trung binh cua mang la: %.2f\n", avg);
	  
	  return 0;
}
