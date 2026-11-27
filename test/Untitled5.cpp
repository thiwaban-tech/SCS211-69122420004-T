#include <stdio.h>

int main() {
    int p;
    float ms = 20000.0;
    float cpr = 1500.0;
    float gs, t, total;

    printf("Input number of program coding : ");
    scanf("%d", &p);

    gs = ms + (p * cpr);
    t = gs * 0.03;
    total = gs- t;

    printf("\n:::::::::::: Programmer salary of the month ::::::::::::\n");
    printf("Monthly salary : %.0f Bath\n", ms);
    printf("Number of program coding : %d programs\n", p);
    printf("Tax 3%% : %.2f Bath\n", t);
    printf("============ Total Salary is %.2f Bath ============\n", total);

    return 0;
}

