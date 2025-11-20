#include <stdio.h>

struct Student {
    int id;               
    char name[50];       
    int age;             
    char phoneNumber[15]; 
};

int main() {
    struct Student students[50]; 
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);

        students[i].id = i + 1; // Gan id tu dong tang

        getchar();

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }

    printf("\n__________ Danh sach sinh vien __________\n");
    for (i = 0; i < 5; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s", students[i].phoneNumber);
    }

    return 0;
}
