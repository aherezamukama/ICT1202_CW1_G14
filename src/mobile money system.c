#include <stdio.h>
// Commission rates for the first band
#define DEPOSIT1 150
#define WITHDRAW1 250
#define BILL1 100

// Commission rates for the second band
#define DEPOSIT2 600
#define WITHDRAW2 900
#define BILL2 400

// Commission rates for the third band
#define DEPOSIT3 1500
#define WITHDRAW3 2500
#define BILL3 1000

// Transaction amount limits
#define MIN_AMOUNT 1000
#define BAND1_MAX 50000
#define BAND2_MIN 50001
#define BAND2_MAX 500000
#define BAND3_MIN 500001
#define MAX_AMOUNT 2000000

// Transaction type constants
#define DEPOSIT 1
#define WITHDRAW 2
#define BILL_PAYMENT 3

int main()
{
    int transaction_type, amount, receiptnumber, commission, total;
   
    char input[100], extra;


    // Display available transaction types
    printf("====================================\n");
    printf("   GROUP 14 MOBILE MONEY CHARGES SYSTEM\n");
    printf("====================================\n");

    printf("The available transaction types are:\n");
    printf("1. Deposit\n");
    printf("2. Withdrawal\n");
    printf("3. Bill Payment\n");

    // Input and validate transaction type||
    printf("\nEnter transaction type (1, 2 or 3): ");

    if (fgets(input, sizeof(input), stdin) == NULL ||
        sscanf(input, "%d %c", &transaction_type, &extra) != 1 ||
        transaction_type < 1 ||
        transaction_type > 3)
    {
        printf("Rejected: Transaction type must be 1, 2 or 3.\n");
        return 1;
    }
 // Print receipt after successful validation and calculation
    printf("\n====================================\n");
    printf("        MOBILE MONEY RECEIPT\n");
    printf("====================================\n");

    switch (transaction_type)
    {
        case DEPOSIT:
            printf("Transaction type   : \tDeposit\n");
            break;

        case WITHDRAW:
            printf("Transaction type   : \tWithdrawal\n");
            break;

        case BILL_PAYMENT:
            printf("Transaction type   : \tBill Payment\n");
            break;
            
        default:
            printf("Transaction type   : \tUnknown\n");
            break;
    }
    total = amount + commission;
    
    printf("Business name      : \t%s\n", input);
    printf("Receipt number     : \t%d\n", receiptnumber);
    printf("Transaction amount : \tUGX %d\n", amount);
    printf("Agent's commission : \tUGX %d\n", commission);
    printf("Total amount       : \tUGX %d\n", total);
    printf("====================================\n");

    return 0;
}