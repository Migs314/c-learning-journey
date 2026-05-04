#include <stdio.h>

void printHeader(){
    printf("****** Menu ******\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
}

char getChoice(){
    char choice;
    
    while(1){ /*Loops the function until the user  gets it right.*/
        printf("Please choose an option (1-4): \n");
        scanf(" %c", &choice);

        if (choice == '1' || choice == '2' || choice == '3' || choice == '4' ){
            return choice;
        } else {
            printf("Invalid input! Please enter 1, 2, 3, or 4.\n");
            while(getchar() != '\n'); /*cleans the input buffer*/
        }
    }
}

void deposit (double *balance){
    double amount;
    printf("How much do you want to deposit?: \n");
    scanf("%lf", &amount);
    while(getchar() != '\n');

    if (amount <= 0){
        printf("Error: Amount must be greater than $0.00.\n");
    } else{
        *balance += amount;
        printf("Your new balance is $%.2lf.\n", *balance);
    }
}

void withdraw(double *balance){
    double amount;
    printf("How much money do you want to withdraw?: \n");
    scanf("%lf", &amount);
    while(getchar() != '\n');

    if (amount <= *balance){
        *balance -= amount;
        printf("Your new balance is $%.2lf\n", *balance);
    } else{
        printf("Error: Insufficient funds. You only have $%.2lf.\n", *balance);
    } 
}

int main(){
    
    char Continue;
    double balance = 0.0;

    do {
        printHeader();
        char choice = getChoice();

        switch(choice){
            case '1':
                printf("Your current balance is $%.2lf.\n", balance);
                break;

            case '2':
                deposit(&balance);
                break;

            case '3':
                withdraw(&balance);
                break;

            case '4':
                printf("Thank you for using Miggy Banks!\n");
                return 0;
        }

        printf("\n");
        printf("Do you want to continue? (y/n): \n");
        scanf(" %c", &Continue);  
    } while(Continue == 'y' || Continue == 'Y');

    return 0;
}