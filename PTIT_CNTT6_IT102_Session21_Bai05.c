#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int number;
};

int main() {
    struct Product Products[5];
    float totalValue = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham thu %d:\n", i + 1);

        getchar();
        fgets(Products[i].name, sizeof(Products[i].name), stdin);

        int len = 0;
        while (Products[i].name[len] != '\0') {
            if (Products[i].name[len] == '\n') {
                Products[i].name[len] = '\0';
                break;
            }
            len++;
        }

        printf("Gia san pham: ");
        scanf("%f", &Products[i].price);

        printf("So luong san pham: ");
        scanf("%d", &Products[i].number);
    }

    for (int i = 0; i < 5; i++) {
        totalValue += Products[i].price * Products[i].number;
    }

    printf("\nTong gia tri tat ca san pham: %.2f\n", totalValue);

    return 0;
}
