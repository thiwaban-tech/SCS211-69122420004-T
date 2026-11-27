#include <stdio.h>

int main() {
    char id[50];
    char n[50];
    float p,t;
    int q;
   

    printf("Input Product ID : ");
    scanf("%49s", id);

    printf("Input Product Name : ");
    scanf(" %99[^\n]", n);

    printf("Input Unit Price : ");
    scanf("%f", &p);

    printf("Input Quantity : ");
    scanf("%d", &q);

    t= p * q;

    printf("\n:::::::::::: Details of the sale ::::::::::::\n");
    printf("ID : %s   Name : %s   Price : %.2f  Quantity : %d\n",
          id, n, p, q);
    printf("======== Total  : %.2f Bath ========", t);

    return 0;
}

