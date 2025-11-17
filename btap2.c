#include<stdio.h>

 int countEvenOdd(int *arr,int n,int *even, int *odd){
 	*even = 0;
 	*odd = 0;
 	for(int i = 0;i < n;i++){
 		if(*(arr + i) % 2 == 0){
 			(*even)++;
		 } else {
		 	(*odd)++;
		 }
	 }
 }
 int main(){
 	int n;
 	printf("nhap do dai mang: ");
 	scanf("%d",&n);
 	
 	int arr[n];
 	for(int i = 0;i< n; i++){
 		printf("nhap do dai mang arr[%d]: ",i);
 		scanf("%d",&arr[i]);
	 }
 	int even,odd;
 	countEvenOdd(arr,n,&even,&odd);
 	printf("cac phan tu so chan la: %d\n",even);
 	printf("cac phan tu so le la: %d\n",odd);
 	
 	return 0;
 }
