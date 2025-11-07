#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max], isArrayEmpty;
	int n, flag, sum;
	int x, deletePosition, k;
	int found, temp;
	
	do{
		printf("\n-------- MENU --------");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac so hoan hao cua mang");
		printf("\n4. Tim gia tri lon nhat");
		printf("\n5. Them moi 1 phan vao dau mang");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang giam dan (Insertion Sort)");
		printf("\n8. Tim kiem phan tu va vi tri theo Linear search");
		printf("\n9. In mang so chan dung truoc, so le dung sau");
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
					printf("\nCac phan tu la so hoan hao cua mang: \n");
					for(int i=0;i<n;i++){
						sum = 0;
						for(int j=1;j<arr[i];j++){
							if(arr[i]%j==0){
								sum += j;
							}							
						}
						if(sum==arr[i]){
							printf("%d  ",arr[i]);
						}
					}	
				}
				break;
			case 4:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					int max = arr[0];
					for(int i=0;i<n;i++){
						if(max<arr[i]){
							max = arr[i];
						}
					}
					printf("\nPhan tu co gia tri lon nhat la: %d",max);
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
					for(int i=1;i<n;i++){
						k = 0;
						while(k<i && arr[i]<arr[k]){
							k++;
						}
						temp = arr[i];
						for(int j=i;j>k;j--){
							arr[j] = arr[j-1];
						}
						arr[k] = temp;
					}
					printf("\nMang sap giam dan theo thuat toan chen: \n");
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
					printf("\nIn mang ma so chan dung truoc, so le dung sau \n");
					for(int i=0;i<n;i++){
						if(arr[i]%2==0){
							printf("%d  ",arr[i]);
						}
					}
					for(int i=0;i<n;i++){
						if(arr[i]%2!=0){
							printf("%d  ",arr[i]);
						}
					}
				}	
				break;
			case 10:
				if(isArrayEmpty==0){
					printf("\nMang rong!!!");
				}else{
					for(int i=1;i<n;i++){
						k = 0;
						while(k<i && arr[i]>arr[k]){
							k++;
						}
						temp = arr[i];
						for(int j=i;j>k;j--){
							arr[j] = arr[j-1];
						}
						arr[k] = temp;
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

