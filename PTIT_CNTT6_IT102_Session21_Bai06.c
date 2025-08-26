#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void searchStudent(struct Student students[], int n, char searchName[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nThong tin sinh vien tim thay:\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nKhong tim thay sinh vien co ten: %s\n", searchName);
    }
}

int main() {
    struct Student Students[5];
    char searchName[50];

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin sinh vien thu %d:\n", i + 1);

        getchar();
        fgets(Students[i].name, sizeof(Students[i].name), stdin);
        int len = strlen(Students[i].name);
        if (len > 0 && Students[i].name[len - 1] == '\n') {
            Students[i].name[len - 1] = '\0';
        }

        printf("Nhap tuoi: ");
        scanf("%d", &Students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &Students[i].grade);
    }

    getchar();
    printf("\nNhap ten sinh vien can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    int len = strlen(searchName);
    if (len > 0 && searchName[len - 1] == '\n') {
        searchName[len - 1] = '\0';
    }

    searchStudent(Students, 5, searchName);

    return 0;
}
