#include <stdio.h>
int main (){
	int arr[]={1,3,4,5,7,8,99,200};
	int size = sizeof(arr)/sizeof(arr[0]);
	int left,mid,right;
	int searchValue;
	int found = 0;
	left = 0;
	right = size-1;
	printf ("Nhap gia tri can tim: ");
	scanf ("%d",&searchValue);
	while (left <= right) {
		mid = left + (right - left)/2;
		if (searchValue > arr[mid]){
			left = mid +1;
		}else if (searchValue < arr[mid]){
			right = mid -1;
		}else {
			found =1;
			break;
		}
	}
		if (found){
			printf ("Tim thay gia tri %d tai vi tri %d: ",searchValue,mid);
		}else {
			printf ("Khong tim thay phan tu trong mang ! ",searchValue);
		}
	return 0;
}
