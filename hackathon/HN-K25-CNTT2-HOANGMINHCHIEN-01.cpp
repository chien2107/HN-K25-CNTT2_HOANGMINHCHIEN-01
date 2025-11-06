#include <stdio.h>
int main() {
	int choice , array[100] , size , min = 0 , viTri , value , temp ;
	do{
		printf("\n-------------------------Menu---------------------------\n");
		printf("1 . Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2 . In ra gia tri cac phan tu trong mang\n");
		printf("3 . In cac so la so nguyen to co trong mang\n");
		printf("4 . Tim gia tri nho nhat trong mang\n");
		printf("5 . Them moi mot phan tu vao vi tri cu the (nguoi dung nhap)\n");
		printf("6 . Xoa phan tu tai mot vi tri cu the (nguoi dung nhap)\n");
		printf("7 . Sap xep mang theo thu tu tang dan\n");
		printf("8 . Kiem tra su ton tai cua phan tu trong mang(phan tu tim kiem do nguoi dung nhap vao,su dung thuat toan Binary search)\n");
		printf("9 . In mang sao cho toan bo so le dung truoc , so chan dung sau nhung khong lam thay doi thu tu cac so chan le ban dau\n");
		printf("10. Sap xep mang theo thu tu nguoc lai\n");
		printf("11. Thoat chuong trinh\n");
		printf("--------------------------------------------------------\n");
		printf("Moi ban nhap lua chon : ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Moi ban nhap so luong phan tu : ");
				scanf("%d",&size);
				for(int i = 0 ; i < size ; i++){
					printf("gia tri array[%d] = ",i);
					scanf("%d",&array[i]);
				}
				break;
			case 2:
				for(int i = 0 ; i < size ; i++){
					printf("array[%d] = %d \n" , i , array[i]);
				}
				break;
			case 4:
				min = array[0];
				for(int i = 0 ; i < size ; i++){
					if(array[i] < min){
						min = array[i];
					}
				}
				printf("Gia tri nho nhat trong mang la :%d\n",min);
				break;
			case 5:
				printf("Moi ban nhap vi tri can them : ");
				scanf("%d",&viTri);
				for(int i = size ; i > viTri ; i--){
					array[i] = array[i - 1];
				}
				printf("moi ban nhap gia tri can them : ");
				scanf("%d",&value);
				array[viTri] = value;
				size++;
				printf("ban da them thanh cong\n");
				break;
			case 6:
				printf("Moi ban nhap vao vi tri can xoa : ");
				scanf("%d",&viTri);
				for(int i = viTri ; i < size - 1 ; i++){
					array[i] = array[i + 1];
				}
				size--;
				printf("ban da xoa thanh cong\n");
				break;
			case 7:
				for(int i = 0 ; i < size - 1 ; i++){
					for(int j = 0 ; j < size - i - 1 ; j++){
						if(array[j] > array[j+1]){
							temp = array[j];
							array[j] = array[j+1];
							array[j+1] = temp;
						}
					}
				}
				printf("sap xep thanh cong\n");
				break;
			case 9:
				for(int i = 0 ; i < size ; i++){
					if(array[i] % 2 == 0){
						printf("array[%d] = %d\n" , i , array[i]);
					}
				}
				break;
			case 10:
				for(int i = 0 ; i < size - 1 ; i++){
					for(int j = 0 ; j < size - i - 1 ; j++){
						if(array[j] < array[j+1]){
							temp = array[j];
							array[j] = array[j+1];
							array[j+1] = temp;
						}
					}
				}
				printf("sap xep thanh cong\n");
				break;
			case 11:
				printf("thoat chuong trinh");
			default:
				printf("loi chuong trinh");
		}		
	}while(choice != 11);
    return 0;
}

