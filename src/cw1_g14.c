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

// Input and validate transaction amount
    printf("Enter transaction amount (UGX 1,000-UGX 2,000,000): ");

    if (fgets(input, sizeof(input), stdin) == NULL ||
        sscanf(input, "%d %c", &amount, &extra) != 1 ||
        amount < MIN_AMOUNT ||
        amount > MAX_AMOUNT)
    {
        printf("Rejected: Transaction amount must be a whole number "
               "from UGX 1,000 to UGX 2,000,000 UGX.\n");
        return 1;
    }
    // Input and validate Receipt number ||
    printf("\nEnter Receipt number: ");

    if (fgets(input, sizeof(input), stdin) == NULL ||
       sscanf(input, "%d %c", &receiptnumber, &extra) != 1)
    {
        printf("Rejected receipt number, should be a number not a letter.\n");
        return 1;
    }
 // Input a valid business name ||
    printf("\nEnter a Business name: ");
    fgets(input, sizeof(input), stdin);

    // Calculate agent commission
    switch (transaction_type)
    {
        case DEPOSIT:

            if (amount >= MIN_AMOUNT && amount <= BAND1_MAX)
            {
                commission = DEPOSIT1;
            }
            else if (amount >= BAND2_MIN && amount <= BAND2_MAX)
            {
                commission = DEPOSIT2;
            }
            else
            {
                commission = DEPOSIT3;
            }

            break;

        case WITHDRAW:

            if (amount >= MIN_AMOUNT && amount <= BAND1_MAX)
            {
                commission = WITHDRAW1;
            }
            else if (amount >= BAND2_MIN && amount <= BAND2_MAX)
            {
                commission = WITHDRAW2;
            }
            else
            {
                commission = WITHDRAW3;
            }

            break;

        case BILL_PAYMENT:

            if (amount >= MIN_AMOUNT && amount <= BAND1_MAX)
            {
                commission = BILL1;
            }
            else if (amount >= BAND2_MIN && amount <= BAND2_MAX)
            {
                commission = BILL2;
            }
            else
            {
                commission = BILL3;
            }

            break;

        default:

            printf("Rejected: Invalid transaction type.\n");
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
