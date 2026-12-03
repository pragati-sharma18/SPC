// Smart Vending Machine Simulator Using Switch Case, Nested Switch and Loops
#include <stdio.h>

int main()
{
    int N, balance = 0, op, Amount;
    int product, quantity, cost;
    int selectedPrice, availableStock;
    int revenue = 0, successfulPurchases = 0;

    int waterquant = 10;
    int juicequant = 8;
    int sandwichquant = 5;

    int waterprice = 20;
    int juiceprice = 35;
    int sandwichprice = 50;

    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &op);

        switch (op)
        {
            case 1:
                scanf("%d", &Amount);

                if (Amount == 10 || Amount == 20 ||
                    Amount == 50 || Amount == 100 ||
                    Amount == 200)
                {
                    balance += Amount;
                    printf("MONEY ADDED\n");
                }
                else
                {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &product, &quantity);

                selectedPrice = 0;
                availableStock = 0;

                switch (product)
                {
                    case 1:
                        selectedPrice = waterprice;
                        availableStock = waterquant;
                        break;

                    case 2:
                        selectedPrice = juiceprice;
                        availableStock = juicequant;
                        break;

                    case 3:
                        selectedPrice = sandwichprice;
                        availableStock = sandwichquant;
                        break;

                    default:
                        selectedPrice = 0;
                }

                if (selectedPrice == 0)
                {
                    printf("INVALID PRODUCT\n");
                }
                else if (quantity <= 0)
                {
                    printf("INVALID QUANTITY\n");
                }
                else if (quantity > availableStock)
                {
                    printf("INSUFFICIENT STOCK\n");
                }
                else if (balance < selectedPrice * quantity)
                {
                    printf("INSUFFICIENT BALANCE\n");
                }
                else
                {
                    cost = selectedPrice * quantity;
                    balance -= cost;
                    revenue += cost;
                    successfulPurchases++;

                    switch (product)
                    {
                        case 1:
                            waterquant -= quantity;
                            break;

                        case 2:
                            juicequant -= quantity;
                            break;

                        case 3:
                            sandwichquant -= quantity;
                            break;
                    }

                    printf("PURCHASE SUCCESS\n");
                }
                break;

            case 3:
                scanf("%d %d", &product, &quantity);

                switch (product)
                {
                    case 1:
                        if (quantity > 0)
                        {
                            waterquant += quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        else
                        {
                            printf("INVALID QUANTITY\n");
                        }
                        break;

                    case 2:
                        if (quantity > 0)
                        {
                            juicequant += quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        else
                        {
                            printf("INVALID QUANTITY\n");
                        }
                        break;

                    case 3:
                        if (quantity > 0)
                        {
                            sandwichquant += quantity;
                            printf("RESTOCK SUCCESS\n");
                        }
                        else
                        {
                            printf("INVALID QUANTITY\n");
                        }
                        break;

                    default:
                        printf("INVALID PRODUCT\n");
                }
                break;

            case 4:
                printf("REFUNDED: %d\n", balance);
                balance = 0;
                break;

            case 5:
                printf("Wallet Balance: %d\n", balance);
                printf("Water Stock: %d\n", waterquant);
                printf("Juice Stock: %d\n", juicequant);
                printf("Sandwich Stock: %d\n", sandwichquant);
                printf("Total Revenue: %d\n", revenue);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL SUMMARY\n");
    printf("Final Wallet Balance: %d\n", balance);
    printf("Total Sales Revenue: %d\n", revenue);
    printf("Successful Purchases: %d\n", successfulPurchases);
    printf("Water Stock: %d\n", waterquant);
    printf("Juice Stock: %d\n", juicequant);
    printf("Sandwich Stock: %d\n", sandwichquant);

    return 0;
}
