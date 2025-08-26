#include <stdio.h>

struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar = {"Toyota Camry", 2022, 850000};

    printf("Thong tin xe:\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.2f VND\n", myCar.price);

    return 0;
}
