#include <stdio.h>
int main (){
	int i,n;
	int  number,countNumber;
	printf ("So phan tu cua mang la:");
	scanf ("%d",&n);
	int numbers[n];
	for (i=0;i<n;i++){
		printf ("Phan tu thu %d cua mang la: ",i);
		scanf("%d",&numbers[i]);	
	}
	countNumber = 0;
	printf ("Nhap vao phan tu can tim kiem: ");
		scanf("%d",&number);
	for (i=0;i<n;i++){
		if (numbers[i]==number){
			countNumber++;
		}
	}
	printf ("Phan tu %d xuat hien %d lan",number,countNumber);
	return 0;
}
