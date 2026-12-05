#include <stdio.h>

int main(void)
{
    int choice;
    const char *fuelType;
    double quantity;
    double pricePerLitre;
    double totalAmount;

    printf("===== FUEL STATION BILLING SYSTEM =====\n");
    printf("1. Petrol\n");
    printf("2. Diesel\n");
    printf("3. CNG\n");
    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    switch (choice)
    {
        case 1:
            fuelType = "Petrol";
            break;
        case 2:
            fuelType = "Diesel";
            break;
        case 3:
            fuelType = "CNG";
            break;
        default:
            printf("Invalid fuel choice.\n");
            return 1;
    }

    printf("Enter quantity in litres: ");
    if (scanf("%lf", &quantity) != 1 || quantity <= 0)
    {
        printf("Invalid quantity. It must be greater than zero.\n");
        return 1;
    }

    printf("Enter price per litre: ");
    if (scanf("%lf", &pricePerLitre) != 1 || pricePerLitre <= 0)
    {
        printf("Invalid price. It must be greater than zero.\n");
        return 1;
    }

    totalAmount = quantity * pricePerLitre;

    printf("\n=========== CUSTOMER BILL ===========\n");
    printf("Fuel type       : %s\n", fuelType);
    printf("Quantity        : %.2f litres\n", quantity);
    printf("Price per litre : Rs. %.2f\n", pricePerLitre);
    printf("-------------------------------------\n");
    printf("Total amount    : Rs. %.2f\n", totalAmount);
    printf("=====================================\n");

    return 0;
}
