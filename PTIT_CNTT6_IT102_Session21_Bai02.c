#include <stdio.h>


struct Student {
    char name[50];
    int age;
    float gender;
};
int main() {
    struct Student student1 ;
    printf("Nhap ten:\n");
    fgets(student1.name, 50, stdin);

    printf("Nhap tuoi:\n");
    scanf("%d", &student1.age);

    printf("Nhap diem trung binh:\n");
    scanf("%f", &student1.gender);

    printf("Thong tin sinh vien\n");
    printf("Ten sinh vien:%s\n",student1.name);
    printf("Tuoi cua sinh vien:%d\n",student1.age);
    printf("Diem trung binh cau sinh vien:%f\n",student1.gender);

    return 0;
}