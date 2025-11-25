#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
	char name[50];
	char phoneNumber[15];
	char email[50];
}Contact;
void them (Contact a[], int *n){
	printf("\n========== them lien he moi ==========\n");
	printf("nhap so luong can them la: ");
	scanf("%d", n);
	getchar();
	
	for(int i=0;i< *n;i++){
		printf("\nnguoi can them thu %d la: \n",i+1);
		printf("\nNhap ten la: ");
		fgets(a[i].name,50,stdin);
		a[i].name[strcspn(a[i].name,"\n")]='\0';
		printf("Nhap so dien thoai la: ");
		fgets(a[i].phoneNumber,15,stdin);
		a[i].phoneNumber[strcspn(a[i].phoneNumber,"\n")]='\0';
		printf("Nhap emaila: ");
		fgets(a[i].email,50,stdin);
		a[i].email[strcspn(a[i].email,"\n")]='\0';
		
    }
	n++;
	
}
void in(Contact a[],int n){
	for(int i=0;i<n;i++){
		printf("\nnguoi can them thu %d la: \n",i+1);
		printf("Ten la: %s\n",a[i].name);
		printf("SDT la: %s\n", a[i].phoneNumber);
		printf("email la: %s\n",a[i].email);
	}
}
void timKiem(Contact a[],int n){
	char m[50];
    getchar();
    printf("\nNhap ten can tim la: ");
    fgets(m, 50, stdin);
    m[strcspn(m, "\n")] = '\0';

    int flag = 0;
    for(int i = 0; i < n; i++){
        if(strcmp(m, a[i].name) == 0){
	        printf("\nDa tim thay :\n");
	        printf("Ten: %s\n", a[i].name);
	        printf("SDT: %s\n", a[i].phoneNumber);
	        printf("Email: %s\n", a[i].email);
	        flag = 1;
            break;
		}
	}
	if(flag=0){
		printf("Khong tim thay ten %d trong danh sach thong tin!!\n",m);
	}
}
void xoa(Contact a[],int *n){
	char ten[50];
    getchar();
    printf("\nNhap ten can xoa la: ");
    fgets(ten, 50, stdin);
    ten[strcspn(ten, "\n")] = '\0';

    int flag = 0;
    for(int i = 0; i < *n; i++){
        if(strcmp(ten, a[i].name) == 0){
	        flag = 1;
	        for(int j=i;j<*n;j++){
	            a[j]=a[j+1]	;
			}
			*n--;
            break;
		}
	}
	if(flag=0){
		printf("Khong tim thay ten %d trong danh sach thong tin!!\n",ten);
	}
}
int main(){
	Contact a[100];
	int choose;
	int n;
	while(1){
		printf("\n=============== MENU ===============\n");
		printf("1. them lien he moi.\n");
		printf("2. hien thi tat ca lien he.\n");
		printf("3. tim kiem theo ten.\n");
		printf("4. Xoa lien he theo ten.\n");
		printf("5. Thoat.");
		printf("\n Xin moi chon: ");
		scanf("%d", &choose );
		switch(choose){
			case 1:{
				them(a,&n);
				break;
			}
			case 2:{
				in(a,n);
				break;
			}
			case 3:{
				timKiem(a,n);
				break;
			}
			case 4:{
				xoa(a,&n);
				break;
			}
			case 5:{
				printf("Ket thuc chuong trinh.\n");
				exit(0);
				break;
			}
			default:{
				printf("Khong hop le!!");
				break;
			}

         }
    }
}

