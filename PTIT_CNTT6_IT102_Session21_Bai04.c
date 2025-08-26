#include <stdio.h>

struct Book {
    char tile[100];
    char author[50];
    float price;
};
int main() {
    struct Book books[3]={};
    for(int i=0;i<3;i++) {
        printf("Nhap ten cuon thu [%d]:\n",i+1);
        fgets(books[i].tile,100,stdin);
        printf("Nhap tac gia:\n");
        fgets(books[i].author,50,stdin);
        printf("Nhap gia:\n");
        scanf("%f",&books[i].price);
        getchar();
    }
    for(int i=0;i<3;i++) {
        printf("%s%s%2f\n",books[i].tile,books[i].author,books[i].price);
    }
    return 0;

}