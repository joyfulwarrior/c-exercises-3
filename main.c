#include <stdio.h>
#include <limits.h>

void CountCompare(void);
void NumbersSentinel(void);
void StopOnThreeRules(void);
void DiceSimulator(void);

int main(void) {
    CountCompare();
    NumbersSentinel();
    StopOnThreeRules();
    DiceSimulator();

    return 0;
}

void CountCompare(void) {
    printf("For loop:\n");
    for(int i = -10; i <= 10; i++) {
        printf(i>=0 ? "+%d\n" : "%d\n", i);
    }

    printf("\nWhile loop:\n");
    int i=-10;
    while(i<=10){
        printf(i>=0 ? "+%d\n" : "%d\n", i);
        i++;
    }

    printf("\nDo-While loop:\n");
    int j=-10;
    do{
        printf(j>=0 ? "+%d\n" : "%d\n", j);
        j++;
    }while(j<=10);
}

void NumbersSentinel(void) {
    int count = 0, sum = 0, mean = 0, min = INT_MAX, max = INT_MIN, neg_count = 0, num = 0;
    do{
        printf("Enter a number: ");
        if(scanf("%d", &num) != 1 || num == 0) break;

        count++;
        sum += num;
        if(num < min) min = num;
        if(num > max) max = num;
        if(num < 0) neg_count++;


    }
    while(1);
    if(count > 0) {
        mean = sum / count;
        printf("Count: %d\n", count);
        printf("Sum: %d\n", sum);
        printf("Mean: %d\n", mean);
        printf("Min: %d\n", min);
        printf("Max: %d\n", max);
        printf("Negative num count: %d\n", neg_count);
    }
    else printf("No data\n");
}

void StopOnThreeRules(void){}
void DiceSimulator(void){}