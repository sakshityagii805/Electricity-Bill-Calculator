#include <stdio.h>
int main()
{

    char name[50];
    int customer_id;

    float previous_reading, current_reading;
    float units;

    printf("====================================\n");
    printf("    ELECTRICITY BILL SYSTEM\n");
    printf("====================================\n");

    printf("Enter Customer Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Customer ID: ");
    scanf("%d", &customer_id);

    printf("Enter Previous Meter Reading: ");
    scanf("%f", &previous_reading);

    printf("Enter Current Meter Reading: ");
    scanf("%f", &current_reading);

    if (previous_reading < 0 ||
        current_reading < previous_reading)
    {
        printf("\nInvalid meter readings!\n");
        return 1;
    }

    units = current_reading - previous_reading;

    printf("\n========== CUSTOMER DETAILS ==========\n");
    printf("Customer Name : %s\n", name);
    printf("Customer ID   : %d\n", customer_id);
    printf("Previous Reading : %.2f\n", previous_reading);
    printf("Current Reading  : %.2f\n", current_reading);
    printf("Units Consumed   : %.2f\n", units);

    return 0;
}