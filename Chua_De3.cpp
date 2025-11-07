#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max], isArrayEmpty, sqrt_I;
	int n, count, sum;
	int x, deletePosition, k;
	int found, temp;
	
	do{
		printf("\n-------- MENU --------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac la so chinh phuong trong mang");
		printf("\n4. Tinh va in gia tri trung binh cac phan tu");
		printf("\n5. Them moi 1 phan vao cuoi mang");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang giam dan (Bubble Sort)");
		printf("\n8. Tim kiem phan tu va vi tri theo Linear search");
		printf("\n9. In cac phan tu chi xuat hien 1 lan trong mang");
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
					printf("\nCac so chinh phuong co trong mang: \n");
					for(int i=0;i<n;i++){
						sqrt_I = sqrt(arr[i]);
						if(sqrt_I*sqrt_I==arr[i]){
							printf("%d  ",arr[i]);
						}
					}	
				}
				break;
			case 4:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					sum = 0;
					for(int i=0;i<n;i++){
						sum += arr[i];
					}
					printf("\nGia tri trung binh cac phan tu cua mang la: %.2f",(float)sum/n);
				}	
				break;
			case 5:		
				printf("Nhap phan tu can them: ");
				scanf("%d",&x);						
						
				arr[n] = x;
				n++;
				printf("\nDa them phan tu %d vao vi tri cuoi mang",x);
				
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
					for(int i=0;i<n;i++){
						for(int j=0;j<n-1-i;j++){
							if(arr[j]<arr[j+1]){
								temp = arr[j];
								arr[j] = arr[j+1];
								arr[j+1] = temp;
							}
						}
					}
					printf("\nMang sap giam dan theo thuat toan noi bot: \n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}			
				}	
				break;
			case 8:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{					
					printf("Nhap phan tu can tim trong mang: ");
					scanf("%d",&x);
					found = 0;
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							found++;
						}
					}
					if(found==0){
						printf("\nPhan tu %d khong ton tai trong mang",x);
					}else{
						printf("\nPhan tu %d xuat hien trong mang tai cac vi tri: ",x);
						for(int i=0;i<n;i++){
							if(arr[i]==x){
								printf("%d  ",i);
							}
						}
					}					
				}	
				break;
			case 9:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					printf("\nIn cac phan tu chi xuat hien 1 lan trong mang\n");
					for(int i=0;i<n;i++){
						count = 0;
						for(int j=0;j<n;j++){
							if(arr[j]==arr[i]){
								count++;
							}
						}
						if(count==1){
							printf("%d  ",arr[i]);
						}
					}
				}	
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					for(int i=0;i<n;i++){
						for(int j=0;j<n-1-i;j++){
							if(arr[j]>arr[j+1]){
								temp = arr[j];
								arr[j] = arr[j+1];
								arr[j+1] = temp;
							}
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




