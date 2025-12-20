#include <stdio.h>

struct Product {
    char name[50];
    int qty;
    float price;
};

int main() {
    struct Product p[100];
    int n, i;
    float total = 0;
    int maxQtyIndex = 0;
    int maxPriceIndex = 0;

    printf("How many products? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nProduct %d details:\n", i + 1);

        printf("Name: ");
        scanf("%s", p[i].name);

        printf("Quantity: ");
        scanf("%d", &p[i].qty);

        printf("Price: ");
        scanf("%f", &p[i].price);
    }

   
    for (i = 0; i < n; i++) {
        total = total + (p[i].qty * p[i].price);

        if (p[i].qty > p[maxQtyIndex].qty) {
            maxQtyIndex = i;
        }
        if (p[i].price > p[maxPriceIndex].price) {
            maxPriceIndex = i;
        }
    }

    printf("\n-------------------------------------\n");
    printf("Total value of inventory = %.2f\n", total);

    printf("\nProduct with highest quantity:\n");
    printf("Name: %s\n", p[maxQtyIndex].name);
    printf("Quantity: %d\n", p[maxQtyIndex].qty);
    printf("Price: %.2f\n", p[maxQtyIndex].price);

    printf("\nProduct with highest price:\n");
    printf("Name: %s\n", p[maxPriceIndex].name);
    printf("Quantity: %d\n", p[maxPriceIndex].qty);
    printf("Price: %.2f\n", p[maxPriceIndex].price);

    return 0;
}
