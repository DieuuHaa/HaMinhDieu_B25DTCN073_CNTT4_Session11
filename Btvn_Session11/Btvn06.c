#include <stdio.h>
int main (){
	int i,max1,max2,n;
	printf ("So phan tu cua mang la: ");
	scanf ("%d",&n);
	int numbers[n];
	for(i=0;i<n;i++){
	printf ("Phan tu thu %d cua mang la: ",i);
	scanf ("%d",&numbers[i]);
}
    if(n<2){
    	printf("Mang qua nho!!");
    }
		if (numbers[0]>numbers[1]){
			max1=numbers[0];
    		max2=numbers[1];
		}else{
			max1=numbers[1];
			max2=numbers[0];
	}
	for(i=2;i<n;i++){
		if(numbers[i]>max1){
				max2=max1;
				max1= numbers[i];
		}else if(numbers[i]>max2 && numbers[i]<max1){
			  	max2 = numbers[i];	
			}
	}
		printf ("Gia tri lon nhap cua mang la:%d ",max1);
		printf ("Gia tri lon thu 2 cua mang la:%d ",max2);
	return 0;

}
