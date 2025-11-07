#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max];
	int n, flag, isArrayEmpty=0;
	int x, insertPosition, deletePosition, k;
	int isSorted = 0, found, low, hight, mid, temp;
	
	do{
		printf("\n-------- MENU --------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac so la so nguyen to");
		printf("\n4. Tim gia tri nho nhat");
		printf("\n5. Them moi 1 phan vao vi tri cu the");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang tang (selection Sort)");
		printf("\n8. Tim kiem phan tu theo Binary search");
		printf("\n9. In mang so le dung truoc, so chan dung sau");
		printf("\n10. Sap xep mang theo thu tu nguoc lai");
		printf("\n11. Thoat");
		printf("\nMoi ban chon chuc nang: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				do{
					printf("Nhap so phan tu ban dau cua mang: ");
					scanf("%d",&n);
					if(n<1 || n>max){
						printf("Nhap lai n \n");
					}
				}while(n<1 || n>max);
				
				for(int i=0;i<n;i++){
					printf("Nhap phan tu arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				isArrayEmpty = 1;
				break;
			case 2:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					printf("\nGia tri cac phan tu trong mang\n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}	
				}				
				break;
			case 3:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					printf("\nCac phan tu la so nguyen to cua mang: \n");
					for(int i=0;i<n;i++){
						flag = 1;
						for(int j=2;j<=sqrt(arr[i]);j++){
							if(arr[i]%j==0){
								flag = 0;
								break;
							}
						}
						if(flag==1 && arr[i]>1){
							printf("%d  ",arr[i]);
						}
					}	
				}
				break;
			case 4:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					int min = arr[0];
					for(int i=0;i<n;i++){
						if(min>arr[i]){
							min = arr[i];
						}
					}
					printf("\nPhan tu co gia tri nho nhat la: %d",min);
				}	
				break;
			case 5:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					if(n>=max){
						printf("\nMang da day, khong the the moi!");
					}else{
						printf("Nhap phan tu can them: ");
						scanf("%d",&x);
						printf("Nhap vi tri can them: ");
						scanf("%d",&insertPosition);
						if(insertPosition<0 || insertPosition>n){
							printf("\nVi tri can them khong dung");
						}else{
							for(int j=n;j>insertPosition;j--){
								arr[j] = arr[j-1];
							}
							arr[insertPosition] = x;
							n++;
							printf("\nDa them phan tu %d vao vi tri %d cua mang",x,insertPosition);
						}
					}
				}	
				break;
			case 6:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{				
					printf("Nhap phan tu can xoa: ");
					scanf("%d",&deletePosition);					
					if(deletePosition<0 || deletePosition>=n){
						printf("\nVi tri can xoa khong dung");
					}else{
						x = arr[deletePosition];
						for(int j=deletePosition;j<n-1;j++){
							arr[j] = arr[j+1];
						}
						n--;
						printf("\nDa xoa phan tu %d o vi tri %d cua mang",x,deletePosition);
					}
				}					
				break;
			case 7:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					for(int i=0;i<n-1;i++){
						k = i;
						for(int j=i+1;j<n;j++){
							if(arr[j]<arr[k]){
								k = j;
							}
						}
						if(k!=i){
							temp = arr[k];
							arr[k] = arr[i];
							arr[i] = temp;
						}
					}
					printf("\nMang sap tang dang theo thuat toan chon truc tiep: \n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}
					isSorted = 1;
				}	
				break;
			case 8:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					if(isSorted==0){
						printf("\nMang chua duoc sap xep!");
					}else{
						printf("Nhap phan tu can tim trong mang: ");
						scanf("%d",&x);
						found = 0;
						low = 0; hight = n-1;
						while(low<=hight){
							mid = (low+hight)/2;
							if(arr[mid]==x){
								found++;
								break;
							}else{
								if(arr[mid]>x){
									hight = mid-1;
								}else{
									low = mid+1;
								}
							}
						}
						if(found==0){
							printf("\nPhan tu %d khong ton tai trong mang",x);
						}else{
							printf("\nPhan tu %d xuat hien trong mang",x);
						}
					}
				}	
				break;
			case 9:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					printf("\nIn mang ma so le dung truoc, so chan dung sau \n");
					for(int i=0;i<n;i++){
						if(arr[i]%2!=0){
							printf("%d  ",arr[i]);
						}
					}
					for(int i=0;i<n;i++){
						if(arr[i]%2==0){
							printf("%d  ",arr[i]);
						}
					}
				}	
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					for(int i=0;i<n-1;i++){
						k = i;
						for(int j=i+1;j<n;j++){
							if(arr[j]>arr[k]){
								k = j;
							}
						}
						if(k!=i){
							temp = arr[k];
							arr[k] = arr[i];
							arr[i] = temp;
						}
					}
					printf("\nMang sap nguoc lai: \n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}
				}	
				break;
			case 11:
				exit(0);
			default:
				printf("Loi - Ban khong chon tu 1 den 11");
		}
	}while(1);
}

