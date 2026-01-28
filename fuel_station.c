#include <stdio.h>

int main_menu(void)
{

    int choice;
    printf(
"=========================================================\n"
"WELCOME TO TurboFill FUEL STATION MANAGEMENT SYSTEM\n"
"=========================================================\n\n"
);

    printf("========= CURRENT PRICING & POLICIES =========\n");
    printf("Fuel Rates:\n");
    printf("    Regular Gas : $3.00/gal (Max: 200 gal/transaction)\n");
    printf("    Premium Gas : $4.00/gal (Max: 200 gal/transaction)\n");
    printf("    Diesel : $3.50/gal (Max: 400 gal/transaction)\n\n");

    printf("State Fuel Tax Rates:\n");
    printf("   Motorcycle : 2%%\n"
            "   Car : 3%%\n"
            "   Truck : 1%%\n\n");
    
    printf("Bulk Discount Rates:\n");
    printf("   30+ gallons : 5%% off total\n"
            "   50+ gallons : 10%% off total\n\n");

    printf("Loyalty Program: Additional 2%% off total\n\n");

    printf("=============================================\n\n\n");

    printf("========= SYSTEM MODE SELECTION =========\n");
    printf("1. Daily Operations (Customer Service)\n"
            "2. Station Management (Administrative)\n"
            "3. Exit System\n");
    printf("=========================================");
    printf("Select Mode:\n");
    
    scanf("%d", &choice);
    return choice;

}

