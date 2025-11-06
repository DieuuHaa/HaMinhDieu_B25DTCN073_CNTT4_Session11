#include <stdio.h>
int main (){
	int n,i,j,temp;
	int searchValue;
	int isExist =0;
	printf ("So phan tu cua mang la: ");
	scanf ("%d",&n);
	int numbers[n];
	for(i=0;i<n;i++){
	printf ("Phan tu thu %d cua mang la: ",i);
	scanf("%d",&numbers[i]);
    }
    printf ("Nhap vao gia tri can tim: ");
    scanf("%d",&searchValue);
    for (i=0;i<n;i++){
    	if(numbers[i]==searchValue){
    	    printf ("Gia tri %d xua hien tai vi tri %d ",searchValue,i);
    	    isExist = 1;
    	    break;
		}
		}
		if(!isExist){
			printf ("Khong tim thay gia tri %d trong mang! ",searchValue);
		}
   return 0;
}
