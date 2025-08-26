#include <stdio.h>
#include <string.h>

struct Address {
    char street[100];
    char city[50];
    int zip;
};
struct Person {
    char name[50];
    int age;
    struct Address address;
};
int main(void) {
    struct Person person1 ;

    printf("Nhap ten :\n");
    fgets(person1.name,70,stdin);

    printf("Nhap tuoi:\n");
    scanf("%d",&person1.age);
    getchar();
    printf("Nhap ten duong:\n");
    fgets(person1.address.street,100,stdin);
    person1.address.street[strcspn(person1.address.street,"\n")] = '\0';

    printf("Nhap ten thanh pho:\n");
    fgets(person1.address.city,50,stdin);
    person1.address.city[strcspn(person1.address.city,"\n")] = '\0';
    printf("Nhap ma buu dien:\n");
    scanf("%d",&person1.address.zip);

    printf("Thong tin nguoi dung\n");
    printf("Ten          :%s\n",person1.name);
    printf("Tuoi         :%d\n",person1.age);
    printf("Duong        :%s\n",person1.address.street);
    printf("Thanh pho    :%s\n",person1.address.city);
    printf("Ma buu dien  :%d\n",person1.address.zip);

    return 0;
}
