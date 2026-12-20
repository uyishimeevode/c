#include <stdio.h>

int main(void)
{
    int prescriptions[5];
    char *departments[5] = {"Outpatient", "Maternity", "Paediatrics",
                            "Surgery", "Emergency"};
    int i;
    int total = 0;

    /* Input: prescriptions dispensed to each department */
    for (i = 0; i < 5; i++)
    {
        printf("Enter prescriptions dispensed to %s: ", departments[i]);
        scanf("%d", &prescriptions[i]);
    }

    /* Calculate the total */
    for (i = 0; i < 5; i++)
    {
        total = total + prescriptions[i];
    }

    /* Display the total */
    printf("\nTotal prescriptions dispensed today: %d\n", total);

    return 0;
}
