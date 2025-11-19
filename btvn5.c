#include <stdio.h>
#include <string.h>
struct Product {
    char name[50];
    float price;
    int quantity;
};
int main() {
    struct Product products[5];
    float totalValue = 0.0;
    printf("Nhap thong tin cho 5 san pham:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSan pham thu %d:\n", i + 1);
        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = 0;
        printf("Gia san pham: ");
        scanf("%f", &products[i].price);
        printf("So luong san pham: ");
        scanf("%d", &products[i].quantity);
        while (getchar() != '\n');
    }
    for (int i = 0; i < 5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }
    printf("\nTong gia tri cua tat ca cac san pham la: %f", totalValue);
    return 0;
}
