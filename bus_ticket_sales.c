#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int code, age, price;
    int tickets = 0;
    int total = 0;

    do
    {
        printf("Enter destination code (0 to stop): ");
        scanf("%d", &code);

        if (code == 0)
        {
            break;
        }

        printf("Enter passenger age: ");
        scanf("%d", &age);

        switch (code)
        {
            case 1:
                price = 3000;
                break;

            case 2:
                price = 2500;
                break;

            case 3:
                price = 4000;
                break;

            default:
                printf("Invalid destination\n");
                continue;
        }

        if (age < 12)
        {
            price = price / 2;
        }

        printf("Ticket price = %d RWF\n", price);

        total += price;
        tickets++;

    } while (code != 0);

    printf("\nTickets sold = %d\n", tickets);
    printf("Total money collected = %d RWF\n", total);

    return 0;
}
