#include<stdio.h>
#define PRICE 4500

int main (void)
{

int kilograms, cash, cost, change;
cost = kilograms * PRICE;
change = cash-cost;
printf("ENTER NUMBER OF KILOGRAMS: ");

scanf("%d", &kilograms);

printf("ENTER CASH PAID: ");

scanf("%d",&cash);

printf("COST: %d",cost);

printf("\nCHANGE: %d",change);

printf("ENTER NUMBER OF KILOGRAMS");
scanf("%d", &kilograms);
return 0;

}