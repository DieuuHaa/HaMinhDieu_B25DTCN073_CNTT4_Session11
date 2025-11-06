#include <stdio.h>
int main (){
	int n,i,j;
	int valueDelete;
	int found = 0;
	printf ("So phan tu cua mang la: ");
	scanf ("%d",&n);
	int numbers[n];
	for(i=0;i<n;i++){
	printf ("Phan tu thu %d cua mang la: ",i);
	scanf ("%d",&numbers[i]);
}
   	printf ("Mang cua ban la: ");
    for (i=0;i<n;i++){
	printf ("%d ",numbers[i]);
}
    printf ("\nNhap gia tri muon xoa: ");
	scanf ("%d",&valueDelete);
	for (i=0;i<n;i++){
		if(numbers[i]==valueDelete){
			for (j=i;j<n-1;j++){
				numbers[j]=numbers[j+1];
			}
			n--;
			i--;
			found = 1;
			}
		}
		if (found){
			printf ("Mang sau khi xoa la: ");
			for (i=0;i<n;i++){
				printf("%d ",numbers[i]);
			}
		}else{
			printf("ko tim thay gia tri can xoa");
		}
			printf ("Mang sau khi xoa la:%d ",numbers[i]);
			
			
		return 0;
}
