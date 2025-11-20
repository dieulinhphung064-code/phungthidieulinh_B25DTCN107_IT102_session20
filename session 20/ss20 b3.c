#include <stdio.h>

struct Student {
    char name[50];        
    int age;              
    char phoneNumber[15]; 
};

int main() {
    struct Student students[5]; 
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nNhap thong tin sinh vien thu %d: ", i + 1);
        getchar();

        printf("Nhap ten: \n");
        fgets(students[i].name, sizeof(students[i].name), stdin);
		getchar();
		 
        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        getchar(); // Xoa ky tu xuong dong

        printf("Nhap so dien thoai: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }

    printf("\n===== Danh sach sinh vien =====\n");
    for (i = 0; i < 5; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s", students[i].phoneNumber);
    }

    return 0;
}
