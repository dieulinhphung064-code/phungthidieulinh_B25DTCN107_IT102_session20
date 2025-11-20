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

    int editId;
    int found = 0;
    int i;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &editId);
    getchar(); // Xoa ky tu xuong dong

    // Tim sinh vien theo id
    for (i = 0; i < 5; i++) {
        if (students[i].id == editId) {
            found = 1;

            printf("Nhap ten moi: ");
            fgets(students[i].name, sizeof(students[i].name), stdin);

            printf("Nhap tuoi moi: ");
            scanf("%d", &students[i].age);
            
            break;
        }
    }

    if (!found) {
        printf("\nKhong tim thay sinh vien co id = %d\n", editId);
    }

    printf("\n__________ Danh sach sinh vien ___________\n");
    for (i = 0; i < 5; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
