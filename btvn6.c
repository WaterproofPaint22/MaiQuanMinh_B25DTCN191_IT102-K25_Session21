#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    float grade;
};
void findStudentByName(struct Student students[], int size, const char* searchName) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nThong tin hoc sinh tim thay:\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nKhong tim thay hoc sinh co ten '%s'.\n", searchName);
    }
}
int main() {
    struct Student students[5];
    printf("Nhap thong tin cho 5 hoc sinh:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nHoc sinh thu %d:\n", i + 1);
        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;
        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);
        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
        while (getchar() != '\n');
    }
    printf("\nDanh sach hoc sinh:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nHoc sinh %d:\n", i + 1);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("Diem trung binh: %.2f\n", students[i].grade);
    }
    char searchName[50];
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    findStudentByName(students, 5, searchName);
    return 0;
}
