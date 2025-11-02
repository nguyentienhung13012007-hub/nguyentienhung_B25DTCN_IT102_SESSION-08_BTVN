#include <stdio.h>
int main(){
 int array[5]={1,2,3,4,5};
 int coChan=0;
 printf("cac so chan la: \n");

 for(int i=0;i<5;i++){
    if(array[i]%2==0){
        printf( "%d\n",array[i]);
        coChan=1;
    }
}
    
   if (!coChan) {
        printf("Mang khong chua so chan.\n");
    } else {
        printf("\n");
        
    }



    return 0;
}
