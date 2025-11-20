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
    int deleteId;         
    int foundIndex = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);

    // Tim sinh vien theo id
    for (int i = 0; i < currentSize; i++) {
        if (students[i].id == deleteId) {
            foundIndex = i;
            break;
        }
    }

    // Xu ly neu khong tim thay
    if (foundIndex == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", deleteId);
    } else {
        for (int i = foundIndex; i < currentSize - 1; i++) {
            students[i] = students[i + 1];
        }

        currentSize--; 
        printf("\nDa xoa sinh vien co id = %d\n", deleteId);
    }

    printf("\n===== Danh sach sinh vien =====\n");
    for (int i = 0; i < currentSize; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
