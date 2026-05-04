#include <stdio.h>

void printHeader() {
    printf("***** Temperature Converter *****\n");
    printf("F = Fahrenheit\n");
    printf("C = Celsius\n");
}

char getUnit() {
    char unit;
    
    while(1){
        printf("What unit would you like to convert from? (F/C): \n");
        scanf(" %c", &unit);

        if (unit == 'f' || unit == 'F' || unit == 'c' || unit == 'C' ) {
            if (unit == 'f' || unit == 'F'){
                printf("You have selected Fahrenheit.\n");
                printf("Converting to Celsius...\n");
                printf("C = (F - 32) * 5/9\n");
            } else if(unit == 'c' || unit == 'C'){
                printf("You have selected Celcius.\n");
                printf("Converting to Fahrenheit...\n");
                printf("F = (C * 9/5) + 32\n");
            }
            return unit;
        } else{
            printf("Invalid unit. Please enter 'F/f' or 'C/c'\n");
            while(getchar() != '\n');
        }
    }
}

double getTemp() {
    double temp;

    while(1){
        printf("Enter the temperature: \n");

        if (scanf("%lf", &temp) == 1){
            return temp;
        } else{
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n');
        }
    }
}

void printFooter() {
    printf("*********************************\n");
}

int main() {

    printHeader();

    char continueConvert;

    do {
        char unit = getUnit();
        double temp = getTemp();

        if (unit == 'f' || unit == 'F'){
            printf("The converted temperature is %.2f C\n", (temp - 32) * 5.0/9.0 ); 
        } else if (unit == 'c' || unit == 'C'){
            printf("The converted temperature is %.2f F\n", (temp * 9.0/5.0) + 32);
        }

        printf("Do you want to continue? (y/n): \n");
        scanf(" %c", &continueConvert);

    } while(continueConvert == 'y' || continueConvert == 'Y');

    printFooter();

    return 0;
}