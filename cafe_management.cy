#include<stdio.h>
int main()
{
int n,i; 
printf(" \n=========  WELCOME TO OUR CAFE  ========\n");
printf("\n Enter the no.of customers (max10)\n ");
scanf("%d",&n);

for(i=0;i<10;i++) {
printf(" \n========= CUSTOMER %d ========\n",i+1);

printf("MENU\n");

printf("ITEM CODE\t\t ITEM NAME\t\t ITEM PRICE\n");
printf("1\t\t Coffee\t\t 50\n");
printf("2\t\t Tea\t\t 30\n");
printf("3\t\t Sandwich\t\t 80\n");
printf("4\t\t Burger\t\t 120\n");
printf("5\t\t Pastry\t\t 60\n");
}
}
