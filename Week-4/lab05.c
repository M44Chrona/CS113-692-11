#include <stdio.h>
#include <stdlib.h>

int main() {
    char input_goal[20], input_money[20];
    double goal, money, total = 0;
    int day = 0;

    fgets(input_goal, 20, stdin);

    goal = atof(input_goal);

    while (total < goal) {
        fgets(input_money, 20, stdin);

        money = atof(input_money);

        total += money;
        day++;

        if (total >= goal) {
            if (day == 1) {
                printf("Congratulations! You take 1 day to reach your goal.\n");
            } else {
                printf("Congratulations! You take %d days to reach your goal.\n", day);
            }
        } else {
            printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", day, total, goal - total);
        }
    }

    return 0;
}