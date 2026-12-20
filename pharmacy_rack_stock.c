#include <stdio.h>

int main(void)
{
    int racks[5];
    int i;
    int found = 0;

    /* Input: number of boxes on each rack */
    for (i = 0; i < 5; i++)
    {
        printf("Enter number of boxes on rack %d: ", i + 1);
        scanf("%d", &racks[i]);
    }

    /* Display boxes on each rack */
    printf("\nBoxes recorded on each rack:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Rack %d: %d boxes\n", i + 1, racks[i]);
    }

    /* Display racks with fewer than 20 boxes */
    printf("\nRacks with fewer than 20 boxes (need restocking):\n");
    for (i = 0; i < 5; i++)
    {
        if (racks[i] < 20)
        {
            printf("Rack %d: %d boxes\n", i + 1, racks[i]);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("No rack needs restocking.\n");
    }

    return 0;
}
