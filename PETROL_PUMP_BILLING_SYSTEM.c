#include <stdio.h>

int menu();
int Volume();
void bill();
int discount(int a, int quantity, int billAmount);

int main()
{
    bill();
    return 0;
}

int menu()
{
    char *fuel;
    int a;

    do
    {
        printf("\nCHOOSE WHICH PETROL YOU WANT\n");
        printf("PRESS 1 FOR NORMAL PETROL (E20) - 102 Rs/L\n");
        printf("PRESS 2 FOR BRANDED PETROL (91 OCTANE) - 100 Rs/L\n");
        printf("PRESS 3 FOR HIGH-OCTANE PERFORMANCE (95-100 RON) - 160 Rs/L\n");

        scanf("%d", &a);

        if (a == 1)
            fuel = "E20";
        else if (a == 2)
            fuel = "91 OCTANE";
        else if (a == 3)
            fuel = "95-100 RON";
        else
        {
            printf("INVALID INPUT\n");
            a = 0;
        }

    } while (a == 0);

    printf("\nYOU HAVE CHOSEN %s\n", fuel);

    return a;
}

int Volume()
{
    int quantity;

    printf("\nENTER FUEL QUANTITY (in liters): ");
    scanf("%d", &quantity);

    return quantity;
}

int discount(int c, int quantity, int billAmount)
{
    int discountAmt = 0;

    if (c == 1)
    {
        if (quantity > 15 && quantity < 35)
            discountAmt = billAmount * 0.25 / 100;

        else if (quantity >= 35 && quantity < 100)
            discountAmt = billAmount * 0.5 / 100;

        else if (quantity >= 100)
            discountAmt = billAmount * 1 / 100;

        return billAmount - discountAmt;
    }

    return billAmount;
}

void bill()
{
    int a = menu();
    int buy;

    printf("\nHOW WOULD YOU LIKE TO BUY PETROL?\n");
    printf("PRESS 1 FOR BY MONEY\n");
    printf("PRESS 2 FOR BY LITER\n");

    scanf("%d", &buy);

    if (buy == 2)
    {
        int quantity = Volume();
        int billAmount = 0;

        switch (a)
        {
        case 1:
            billAmount = quantity * 102;
            break;

        case 2:
            billAmount = quantity * 100;
            break;

        case 3:
            billAmount = quantity * 160;
            break;

        default:
            printf("INVALID INPUT\n");
            return;
        }

        printf("\nBEFORE DISCOUNT: %d", billAmount);

        billAmount = discount(a, quantity, billAmount);

        printf("\nYOUR BILL AFTER DISCOUNT: %d\n", billAmount);
    }

    else if (buy == 1)
    {
        int money;
        float quantity = 0;

        printf("\nENTER HOW MUCH MONEY YOU WANT TO SPEND: ");
        scanf("%d", &money);

        switch (a)
        {
        case 1:
            quantity = (float)money / 102;
            break;

        case 2:
            quantity = (float)money / 100;
            break;

        case 3:
            quantity = (float)money / 160;
            break;

        default:
            printf("INVALID INPUT\n");
            return;
        }

        printf("\nYOU WILL GET %.2f LITERS OF PETROL\n", quantity);
    }

    else
    {
        printf("INVALID CHOICE\n");
    }
}