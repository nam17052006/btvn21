#include <stdio.h>
#include <string.h>

struct Book {
    char code[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
};

void inputBooks(struct Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();
    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        printf("Ma sach: ");
        fgets(books[i].code, sizeof(books[i].code), stdin);
        books[i].code[strcspn(books[i].code, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].category, sizeof(books[i].category), stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';
    }
}

void displayBooks(struct Book books[], int n) {
    printf("\nDANH SACH SACH:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. Ma: %s | Ten: %s | Tac gia: %s | Gia: %.2f | The loai: %s\n",
               i + 1, books[i].code, books[i].title, books[i].author, books[i].price, books[i].category);
    }
}

void addBookAt(struct Book books[], int *n, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    getchar();
    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }
    printf("Nhap thong tin sach moi:\n");
    printf("Ma sach: ");
    fgets(books[pos].code, sizeof(books[pos].code), stdin);
    books[pos].code[strcspn(books[pos].code, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(books[pos].title, sizeof(books[pos].title), stdin);
    books[pos].title[strcspn(books[pos].title, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].author, sizeof(books[pos].author), stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("The loai: ");
    fgets(books[pos].category, sizeof(books[pos].category), stdin);
    books[pos].category[strcspn(books[pos].category, "\n")] = '\0';

    (*n)++;
}

void deleteBookByCode(struct Book books[], int *n, char code[]) {
    int found = 0;
    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].code, code) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;
            found = 1;
            printf("Da xoa sach co ma %s\n", code);
            break;
        }
    }
    if (!found) printf("Khong tim thay sach voi ma %s\n", code);
}

void updateBookByCode(struct Book books[], int n, char code[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].code, code) == 0) {
            printf("Cap nhat thong tin sach:\n");
            getchar();
            printf("Ten sach: ");
            fgets(books[i].title, sizeof(books[i].title), stdin);
            books[i].title[strcspn(books[i].title, "\n")] = '\0';

            printf("Tac gia: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai: ");
            fgets(books[i].category, sizeof(books[i].category), stdin);
            books[i].category[strcspn(books[i].category, "\n")] = '\0';

            found = 1;
            printf("Da cap nhat sach co ma %s\n", code);
            break;
        }
    }
    if (!found) printf("Khong tim thay sach voi ma %s\n", code);
}

void sortBooksByPrice(struct Book books[], int n, int ascending) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((ascending && books[i].price > books[j].price) ||
                (!ascending && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Da sap xep sach theo gia %s dan.\n", ascending ? "tang" : "giam");
}

void searchBookByName(struct Book books[], int n, char name[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strstr(books[i].title, name) != NULL) {
            printf("%d. Ma: %s | Ten: %s | Tac gia: %s | Gia: %.2f | The loai: %s\n",
                   i + 1, books[i].code, books[i].title, books[i].author, books[i].price, books[i].category);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay sach voi ten chua: %s\n", name);
}

int main() {
    struct Book books[100];
    int n = 0, choice;

    do {
        printf("\n===== THUC DON =====\n");
        printf("1. Nhap so luong va thong tin\n");
        printf("2. Hien thi danh sach thong tin\n");
        printf("3. Add book to position\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Update thong tin theo ma\n");
        printf("6. Sap xep danh sach theo gia (tang/giam)\n");
        printf("7. Tim kiem theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputBooks(books, &n);
                break;
            case 2:
                displayBooks(books, n);
                break;
            case 3: {
                int pos;
                printf("Nhap vi tri can chen: ");
                scanf("%d", &pos);
                addBookAt(books, &n, pos - 1);
                break;
            }
            case 4: {
                char code[20];
                getchar();
                printf("Nhap ma sach can xoa: ");
                fgets(code, sizeof(code), stdin);
                code[strcspn(code, "\n")] = '\0';
                deleteBookByCode(books, &n, code);
                break;
            }
            case 5: {
                char code[20];
                getchar();
                printf("Nhap ma sach can cap nhat: ");
                fgets(code, sizeof(code), stdin);
                code[strcspn(code, "\n")] = '\0';
                updateBookByCode(books, n, code);
                break;
            }
            case 6: {
                int asc;
                printf("Nhap 1 de sap xep tang, 0 de giam: ");
                scanf("%d", &asc);
                sortBooksByPrice(books, n, asc);
                break;
            }
            case 7: {
                char name[100];
                getchar();
                printf("Nhap ten sach can tim: ");
                fgets(name, sizeof(name), stdin);
                name[strcspn(name, "\n")] = '\0';
                searchBookByName(books, n, name);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
