#include<stdio.h>

int main(){
	int arr[5]={1,2,3,4,5};
	for(int i=0;i<5;i++){
		if(arr[i]%2==0){
			
		
		 arr[i]=arr[i]+3;
		 	printf("phan tu chan+3= %d\n",arr[i]);
}
	
	  else{
	  
	  	
	  
	  arr[i]=arr[i]+2;
	  printf("phan tu le+2= %d\n",arr[i]);
}
}
return 0;
}


