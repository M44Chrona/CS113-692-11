#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char salary_str[20];
    float salary, tax;

    fgets(salary_str, 20, stdin);

    salary = atof(salary_str);

    if (salary >= 0) {
        if (salary > 300000) {
            tax = 15000 + (salary - 300000) * 0.1;
        } else {
            tax = salary * 0.05;
        }

        printf("%.2f", tax);
    } else {
        printf("Error: Salary must be greater or equal to 0");
    }
}