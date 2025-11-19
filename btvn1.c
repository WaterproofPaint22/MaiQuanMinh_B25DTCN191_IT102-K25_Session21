#include <stdio.h>
#include <string.h>
struct Car {
    char model[50];
    int year;
    float price;
};
int main() {
    struct Car myCar;
    strcpy(myCar.model, "Xiaomi SU7 Ultra");
    myCar.year = 2024;
    myCar.price = 73000;
    printf("Thong tin xe:\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia: %f USD", myCar.price);
    return 0;
}
