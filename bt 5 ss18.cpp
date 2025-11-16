#include<stdio.h>
void update(int arr[],int value,int size,int index ){
	if(index >=0 && index< size){
			arr[index] = value;
		printf("\n Nhap phan tu tai vi tri %d voi gia tri %d.\n", index , value);	
	} else {
		printf("\n Loi %d khong hop le \n",index,size-1);
	}
}
void nhapXuat(int arr[], int size) {
    printf("Mang hien tai: ");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
}
int main() {
	int a[5] ={1,2,3,4,5};
	int n =5;
	nhapXuat(a,n);
	
	int index = 3;
	int value =20;
	update(a, value , n , index );
	
	printf("\n sau khi cat nhat \n");
	nhapXuat(a,n);
	
	return 0;

}
