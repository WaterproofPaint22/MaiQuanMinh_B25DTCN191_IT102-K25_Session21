#include <stdio.h>
#include <string.h>
struct Student {
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student;
	printf("Nhap ten hoc sinh: ");
	fgets(student.name, sizeof(student.name), stdin);
	student.name[strcspn(student.name, "\n")]=0;
	printf("Nhap tuoi hoc sinh: ");
	scanf("%d",&student.age);
	printf("Nhap diem trung binh hoc sinh: ");
	scanf("%f",&student.grade);
	printf("Thong tin hoc sinh:\n");
	printf("Ten hoc sinh: %s\n", student.name);
	printf("Tuoi hoc sinh: %d\n", student.age);
	printf("Diem trung binh hoc sinh: %f", student.grade);
	if(student.grade>=8){
		printf("Hoc sinh xuat sac.");
	} else printf("Hoc sinh yeu");
	return 0;
}
