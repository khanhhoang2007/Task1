//Project C Quan li benh nhan.
//B25DTCN326-VuQuocKhanh.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#define MAX 100

typedef struct Patient{
	char cardId[10];
	char name[50];
	char phone[15];
	double debt;
	int visitDays;
}Patient;
typedef struct Record{
	char recId[20];
	char cardId[10];
	char status[20];
	
}Record;
//
Patient list[MAX];
Record history[MAX];
int pCount = 0;
int rCount = 0;
//
void printMenu();
void addPatient();
void updatePatient();

int main(){
    int choice;
    do {
        printMenu();
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 
        switch(choice){
            case 1:
                addPatient();
                break;
            case 2:
                updatePatient();
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 0);
    return 0;
}
void printMenu(){
	printf("==============MENU=============\n");
	printf("1.Nhap thong tin benh nhan\n");
	printf("2.Cap nhat thong tin benh nhan\n");
	printf("3.Xuat vien\n");
	printf("4.Hien thi danh sach benh nhan\n");
	printf("5.Tim kiem benh nhan\n");
	printf("6.Sap xep danh sach benh nhan\n");
	printf("7.Ghi nhan benh nhan\n");
	printf("8.Xem lich su kham benh\n");
	printf("0.Thoat chuong trinh\n");
	printf("================================\n");
}
void addPatient(){
    if(pCount >= MAX){
        printf("Danh sach da day!\n");
        return;
    }
    Patient a;
    printf("Nhap ID (toi da 9 ki tu): ");
    scanf("%s", a.cardId);
    getchar();
    printf("Nhap ten benh nhan: ");
    fgets(a.name, sizeof(a.name), stdin);
    a.name[strcspn(a.name, "\n")] = 0;
    printf("Nhap so dien thoai: ");
    scanf("%s", a.phone);
    printf("Nhap cong no: ");
    scanf("%lf", &a.debt);
    printf("Nhap so ngay kham: ");
    scanf("%d", &a.visitDays);

    list[pCount] = a;
    pCount++;
    printf("Da them benh nhan thanh cong!\n");
}
void updatePatient(){
    if(pCount == 0){
        printf("Danh sach benh nhan rong!\n");
        return;
    }
    char id[10];
    printf("Nhap ID benh nhan can cap nhat: ");
    scanf("%s", id);
    int found = 0;
    for(int i = 0; i<pCount; i++){
        if(strcmp(list[i].cardId, id) == 0){
            found = 1;
            getchar();
            printf("Nhap ten moi: ");
            fgets(list[i].name, sizeof(list[i].name), stdin);
            list[i].name[strcspn(list[i].name, "\n")] = 0;
            printf("Nhap so dien thoai moi: ");
            scanf("%s", list[i].phone);
            printf("Nhap cong no moi: ");
            scanf("%lf", &list[i].debt);
            printf("Nhap so ngay kham moi: ");
            scanf("%d", &list[i].visitDays);
            printf("Cap nhat thong tin thanh cong!\n");
            break;
        }
    }
    if(!found) {
        printf("Khong tim thay benh nhan voi ID nay.\n");
    }
}



