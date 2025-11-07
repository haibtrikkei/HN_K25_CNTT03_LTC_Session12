#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max], isArrayEmpty, sqrt_I;
	int n, count, sum;
	float average;
	int x, deletePosition, k, low, hight, mid;
	int found, temp, isSorted = 0, isPrint;
	
	do{
		printf("\n-------- MENU --------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac so lon hon gia tri trung binh cac phan tu");
		printf("\n4. In ra gia tri nho nhat cua cac phan tu");
		printf("\n5. Them moi 1 phan vao dau mang");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang tang dan (Selection Sort)");
		printf("\n8. Tim kiem phan tu theo Binary search");
		printf("\n9. In cac phan tu chi xuat hien 2 lan trong mang");
		printf("\n10. In so lan xuat hien cua 1 phan tu");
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
					printf("\nCac phan tu lon hon gia tri trung binh cac phan tu cua mang: \n");
					sum = 0;
					for(int i=0;i<n;i++){
						sum+=arr[i];
					}	
					average = (float)sum/n;
					for(int i=0;i<n;i++){
						if(arr[i]>average){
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
				if(n>=max){
					printf("\nMang da day, khong the the moi!");
				}else{
					printf("Nhap phan tu can them: ");
					scanf("%d",&x);
						
					for(int j=n;j>0;j--){
						arr[j] = arr[j-1];
					}
					arr[0] = x;
					n++;
					printf("\nDa them phan tu %d vao vi tri dau mang",x);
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
					printf("\nIn cac phan tu chi xuat hien 2 lan trong mang\n");
					for(int i=0;i<n;i++){
						count = 0;
						isPrint = 0;
						for(int j=0;j<i;j++){
							if(arr[j]==arr[i]){
								isPrint = 1;
								break;
							}
						}
						for(int j=0;j<n;j++){
							if(arr[j]==arr[i]){
								count++;
							}
						}
						if(count==2 && isPrint == 0){
							printf("%d  ",arr[i]);
						}
					}
				}	
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					count = 0;
					printf("Nhap phan tu x: ");
					scanf("%d",&x);
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							count++;
						}
					}
					printf("Phan tu %d xuat hien %d lan trong mang",x,count);
				}	
				break;
			case 11:
				exit(0);
			default:
				printf("Loi - Ban khong chon tu 1 den 11");
		}
	}while(1);
}




