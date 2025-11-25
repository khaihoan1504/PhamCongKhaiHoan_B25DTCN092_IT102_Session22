#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct{
	char name[50];
	int age;
	float grade;
	
}Hs;
int main(){
	Hs a[100];
	int n=0;
	int choose;
	float sum=0, average;
	while(1){
		printf("\n=============== MENU ===============\n");
		printf("1. nhap thong tin hoc sinh.\n");
		printf("2. hien thi thong tin cua hoc sinh.\n");
		printf("3. tinh diem trung binh cua tat ca hoc sinh.\n");
		printf("0. Thoat.");
		printf("\n Xin moi chon: ");
		scanf("%d", &choose );
		switch(choose){
			case 1:{
				printf("Nhap so luong hoc sinh la: ");
				scanf("%d",&n);
				getchar();
				for(int i=0;i<n;i++){
					printf("\nHoc sinh thu %d la: \n",i+1);
					printf("\nNhap ten hoc sinh la: ");
					fgets(a[i].name,50,stdin);
					a[i].name[strcspn(a[i].name,"\n")]='\0';
					printf("Nhap tuoi hoc sinh la: ");
					scanf("%d",&a[i].age);
					printf("Nhap diem hoc sinh la: ");
					scanf("%f",&a[i].grade);
					getchar();
				}
				
				break;
			}
			case 2:{
				if(n==0){
					printf("Thong bao loi!!\n");
				}else{
					printf("Hien thi thong tin hoc sinh\n");
				for(int i=0;i<n;i++){
					printf("Hoc sinh thu %d la: \n",i+1);
					printf("\nten hoc sinh la: %s\n",a[i].name);
					printf("tuoi hoc sinh la: %d\n",a[i].age);
					printf("diem hoc sinh la: %.2f\n",a[i].grade);
					
				}
				}
				break;
			}
			case 3:{
				if(n==0){
					printf("Thong bao loi!!\n");
				}else{
					for(int i=0;i<n;i++){
					sum+=a[i].grade;
				}
				average=sum/n;
				printf("Diem trung binh cua tat ca hoc sinh la: %.2f\n",average);
				}
				
				break;
			}
			case 4:{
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
