//write a program to build a basic calculator
#include<stdio.h>
int main()
{
    float a,b;
    int choice;
    printf("basic calculator");
printf("enter first number");
scanf("%f",&a);
printf("enter second number");
scanf("%f",&b);

printf("\n choose an operation\n");
printf("1.Addition(+)\n");
printf("2.Substraction(+)\n");
printf("3.Multiplication(*)\n");
printf("4.Division(/)\n");

printf("Enter your choice");
scanf("%d",&choice);

switch(choice)
{
case 1:
printf("Result = %.2f", a + b);
break;
case 2:
printf("Result = %.2f", a - b);
break;
case 3:
printf("Result = %.2f", a * b);
break;
case 4:
if(b!=0)
printf("Result=%.2f",a/b);
else 
printf("Division by zero is not possible");
break;
default:
printf("Invalid choice!");
}
return 0;
}