#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){
	int arr[100];
	int n = 0;
	int choice;
	int x;
	do{
		printf("\n============================MENU========================\n");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan cho mang");
		printf("\n2. In gia tri phan tu trong mang");
		printf("\n3. Tinh tong cac so nguyen to trong mang");
		printf("\n4. In cac phan tu co index la so le trong mang");
		printf("\n5. Them mot phan tu moi vao cuoi mang");
		printf("\n6. Xoa phan tu tai vi tri cu the");
		printf("\n7. Sap xep mang giam dan theo (bubble sort)");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9. In cac phan tu xuat hien 1 lan trong mang");
		printf("\n10. Cap nhap tat ca cac so am trong mang thanh gia tri 0");
		printf("\n11. Thoat chuong trinh");
		printf("\n========================================================\n");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				printf("nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le! \n");
					n = 0;
					break;
				}
				printf("\n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai: \n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:
			case 4:{
				if(n == 0){
                    printf("Mang rong!\n");
                    break;
                }
                printf("Cac phan tu co chi so le trong mang la:\n");
                for(int i = 0; i < n; i++){
                    if(i % 2 != 0){
                        printf("arr[%d] = %d\n", i, arr[i]);
                    }
                }
				break;
			}
			case 5:{
				 if(n >= 100){
                printf("mang da day, khong the them phan tu moi!\n");
                break;
                }
                int newValue;
                printf("Nhap gia tri phan tu muon them vao cuoi mang: ");
                scanf("%d", &newValue);

                arr[n] = newValue; 
                n++; 
				printf("Da them thanh cong!\n");
                printf("Mang sau khi them phan tu:\n");
                for(int i = 0; i < n; i++){
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
				break;
			}
			case 6:{
			if(n == 0){
				printf("mang rong\n");
				break;
				}
				
			int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
			if(index < 0 || index >= n){
				printf("chi so khong hop le! \n");
				break;
				}
			for(int i = index;i < n -1;i++){
				arr[i] = arr[i+1];
			}
			n--;
			printf("da xoa phan tu tai chi so %d \n",index);
				break;
			}
			case 7:{
				for(int i = 0;i < n - 1;i++){
				for(int j = 0; j < n - i - 1;j++){
				if(arr[j] < arr[j+1]){
					int temp = arr[j];
						arr[j] = arr[j+1];
						arr[j+1]= temp;
				}
				}
			}
						printf("mang sau khi duoc sap xep ( bubble sort ): \n");
						for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
					}
				break;
			}
			case 8:{
				if(n == 0){
					printf("mang rong\n");
				break;
				}
				printf("Nhap gia tri can tim: \n");
				scanf("%d",&x);
				for(int i = 0;i < n; i++){
				if(arr[i] == x){
					printf("Tim thay %d tai vi tri %d trong mang",x,i);
				}
				}
				break;
			}
			case 9:{
				if(n == 0){
					printf("mang rong\n");
				break;
				}
				printf("Cac phan tu chi xuat hien 1 lan trong mang: \n");
				for(int i = 0;i < n; i++){
					int count = 0;
					for(int j = 0; j < n; j++){
						if(arr[i] == arr[j]){
							count++;
						}
					}
					if(count == 1){
						printf("%d",arr[i]);
					}
				}
				break;
			}
			case 10:{
				if(n == 0){
					printf("Mang rong!\n");
					break;
				}
				for(int i = 0; i < n; i++){
					if(arr[i] < 0){
						arr[i] = 0;
					}
				}
				printf("Da cap nhat tat ca cac so am thanh 0.\n");
				printf("Mang sau khi cap nhat:\n");
				for(int i = 0; i < n; i++){
					printf("arr[%d] = %d\n", i, arr[i]);
				}
				break;
			}
			case 11:{
				printf("Chao dong chi!");
				break;
			}
		}
	}while(choice != 11);
	


return 0;
}

