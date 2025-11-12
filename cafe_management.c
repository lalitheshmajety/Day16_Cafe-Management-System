#include<stdio.h>
int main()
{
int n,i,a,b,k,c,customer_sum,total_revenue;
int price[5]={50,30,80,120,60};
int total_quantity[5]={0,0,0,0,0};
int total_items_sold=0;
customer_sum=0;
total_revenue=0;
printf(" \n=========  WELCOME TO OUR CAFE  ========\n");
printf("\n Enter the no.of customers (max10)\n ");
scanf("%d",&n);
for(i=0;i<n;i++)
{
customer_sum=0;
printf(" \n========= CUSTOMER %d ========\n",i+1);
printf("ITEM CODE\t ITEM NAME\t ITEM PRICE\n");
printf("1\t\t Coffee\t\t 50\n");
printf("2\t\t Tea\t\t 30\n");
printf("3\t\t Sandwich\t 80\n");
printf("4\t\t Burger\t\t 120\n");
printf("5\t\t Pastry\t\t 60\n");
printf("Enter the no.of items :");
scanf("%d",&a);
for(k=0;k<a;k++)
{
printf("Enter the item no.of and quantity '%d' ",k+1);
scanf("%d%d",&b,&c);
customer_sum += price[b-1]*c;
total_quantity[b-1] += c;
total_items_sold += c;
}
printf("Customer Bill = %d\n",customer_sum);
total_revenue += customer_sum;
}
printf(" ========= Cafe Summary ========\n ");
printf("Total Revenue: %d\n",total_revenue);
printf("Total Items Sold: %d\n",total_items_sold);
int most = total_quantity[0], least = total_quantity[0];
int most_index = 0, least_index = 0;
for (i = 1; i < 5; i++) {
if (total_quantity[i] > most) {
most = total_quantity[i];
most_index = i;
}
if (total_quantity[i] < least) {
least = total_quantity[i];
least_index = i;
}}
printf("Most Ordered Item: ");
if (most_index == 0) printf("Coffee\n");
else if (most_index == 1) printf("Tea\n");
else if (most_index == 2) printf("Sandwich\n");
else if (most_index == 3) printf("Burger\n");
else if (most_index == 4) printf("Pastry\n");
printf("Least Ordered Item: ");
if (least_index == 0) printf("Coffee\n");
else if (least_index == 1) printf("Tea\n");
else if (least_index == 2) printf("Sandwich\n");
else if (least_index == 3) printf("Burger\n");
else if (least_index == 4) printf("Pastry\n");
printf("================================\n");
return 0;
}

