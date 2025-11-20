#include <stdio.h>
#include <string.h>

struct Student {
    int id;               
    char name[50];        
    int age;             
    char phoneNumber[15]; 
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0333333333"},
        {4, "Pham Thi D", 22, "0444444444"},
        {5, "Hoang Van E", 18, "0555555555"}
    };

    int currentSize = 5;  

    // Them sinh vien moi vao cuoi mang
    printf("Nhap thong tin sinh vien moi:\n");

    students[currentSize].id = currentSize + 1; // Tu dong tang id
	getchar();

    printf("Nhap ten: ");
    fgets(students[currentSize].name, sizeof(students[currentSize].name), stdin);
	getchar();

    printf("Nhap tuoi: ");
    scanf("%d", &students[currentSize].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(students[currentSize].phoneNumber, sizeof(students[currentSize].phoneNumber), stdin);

    currentSize++; 

    printf("\n===== Danh sach sinh vien =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
