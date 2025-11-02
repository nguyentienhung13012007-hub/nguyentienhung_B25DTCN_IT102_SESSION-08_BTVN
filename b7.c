#include <stdio.h>

int main(){
	int n, i = 0;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	int arr[n];
	
	for(i=0; i<n; i++){
		do{
			printf("Nhap phan tu trong mang(so le): ");
		 	scanf("%d", &arr[i]);
		 		if(arr[i]%2==0){
		 			printf("So khong hop le, vui long nhap lai!");
				 }
		}while(arr[i]%2==0);
	}
	
	printf("Cac so le trong mang la: ");
	for(i=0; i<n; i++){
		printf("%d, ", arr[i]);
	}	
	return 0;
}

