#include <stdio.h>

int main(void) {
    int choice;
    double celsius, fahrenheit;
    double inr, usd_rate, usd;

    printf("1. Temperature conversion (Celsius to Fahrenheit)\n");
    printf("2. Currency conversion (INR to USD)\n");
    printf("3. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter temperature in Celsius: ");
        scanf("%lf", &celsius);

        fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
        printf("Result: %.2lf F\n", fahrenheit);
    } else if (choice == 2) {
        usd_rate = 85.0;  // Sample fixed rate: 1 USD = 85.0 INR 
        printf("Enter amount in INR: ");
        scanf("%lf", &inr);

        if (inr < 0.0) {
            printf("Amount cannot be negative.\n");
        } else {
            usd = inr / usd_rate;
            printf("Result: %.2lf USD\n", usd);
        }
    } else if (choice == 3) {
        printf("Exiting the program!\n");
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}
