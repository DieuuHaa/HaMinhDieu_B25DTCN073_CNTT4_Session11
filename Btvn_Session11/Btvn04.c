#include <stdio.h>
int main (){
	int i,j,n;
	int isSwap;
	int temp;
	printf ("Nhap so phan tu cua mang la: ");
	scanf ("%d",&n);
	int numbers[n];
	for (i=0;i<n;i++){
	printf ("Phan tu thu %d cua mang la: ",i);
	scanf ("%d",&numbers[i]);
}
	for (i=0;i<n-1;i++){
		isSwap = 0;
		for(j=0;j<n-i-1;j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j]= numbers[j+1];
				numbers[j+1]=temp;
				isSwap = 1;
			}
			}
		if(!isSwap){
				break;
			}
		}
	printf ("Mang sau khi dc sap xep tang dan la: ");
	for(i=0;i<n;i++){
		printf ("%d ",numbers[i]);
	}
	return 0;
}
