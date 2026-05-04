#include <stdio.h>

void printHeader(){
    printf("********* CALCULATOR *********\n");
}

char getValidOperation() {
    char op;

    while(1){
        printf("Enter the Operator (+, -, *, /): ");
        scanf(" %c", &op);

        if (op == '+' || op == '-' || op == '*' || op == '/'){
            return op;
        } else{
            printf("Error! Invalid operator entered!\n");
            while (getchar() != '\n');
        }
    } 
    
}

double getValue(char* label) { /*The char# label is a pointer that makes it possible to change inputs in a single printf line in the main function*/
    double number;

    while(1){
        printf("Enter the %s number: ", label); /*You may edit the place (eg., first, second, etc.) of the number now*/
        
        if (scanf("%lf", &number) == 1){ /*Makes sure that the value returned is 1 double variable*/
            return number; /*exits the loop and the function, proceeding with the main function*/
        } else{
            printf("Error! Please enter a valid numerical value.\n");
            while (getchar() != '\n'); /*cleans the input buffer*/
        }

    }

} 

void printFooter(){
    printf("******************************\n");
}

int main() {

    printHeader();

    char continueCalc;
    
    do { /*Runs the code once and let the user decide if the user wants to continue*/
        char op = getValidOperation();

        double num1 = getValue("first"); 
        double num2 = getValue("second"); 

        switch (op) { 
            case '+': 
                printf("%g + %g = %g\n", num1, num2, num1 + num2); 
                break; 
            case '-': 
                printf("%g - %g = %g\n", num1, num2, num1 - num2); 
                break; 
            case '*':
                printf("%g * %g = %g\n", num1, num2, num1 * num2);
                break;
            case '/':
                if (num2 != 0){
                    printf("%g / %g = %g\n", num1, num2, num1 / num2);
                } else {
                    printf("Error! Division by zero is undefined.\n");
                }
                break;   
        }

        printf("Do you want to continue? (y/n): \n");
        scanf(" %c", &continueCalc);
    } while(continueCalc == 'y' || continueCalc == 'Y');

    printFooter();

    return 0;
}