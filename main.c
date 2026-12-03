/*
FULLY AUTOMATIC VENDING MACHINE – dispenses your cuppa on just press of button. A vending machine can serve range 
of products as follows:
Coffee
Espresso Coffee
Cappuccino Coffee
Latte Coffee

Tea
Plain Tea
Assam Tea
Ginger Tea
Cardamom Tea
Masala Tea
Lemon Tea
Green Tea
Organic Darjeeling Tea

Soups 
Hot and Sour Soup
Veg Corn Soup
Tomato Soup
Spicy Tomato Soup

Beverages
Hot Chocolate Drink
Badam Drink
Badam-Pista Drink
Write a program to take input for main menu & sub menu and display the name of sub menu selected in the following format (enter the first letter to select main menu):

Welcome to CCD 
Enjoy your
Example 1:
Input:
c
1
Output
Welcome to CCD!
Enjoy your Espresso Coffee!

Example 2:
Input:
t
9
Output
INVALID INPUT
*/
#include<stdio.h>
int main(){
  char ch;
  scanf("%c",&ch);
  int num;
  scanf("%d",&num);
  switch(ch){
    case 'c':
      switch(num){
        case 1:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Espresso Coffee");
          break;
        case 2:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Cappuccino Coffee");
          break;
        case 3:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Latte Coffee");
          break;
        default:
          printf("INVALID INPUT");
      }
    break;
    case 't':
      switch(num){
        case 1:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Plain Tea");
          break;
        case 2:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Assam Tea");
          break;
        case 3:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Ginger Tea");
          break;
        case 4:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Cardamom Tea");
          break;
        case 5:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Masala Tea");
          break;
        case 6:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Lemon Tea");
          break;
        case 7:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Green Tea");
          break;
        case 8:
          printf("Welcome to CCD\n");
          printf("Enjoy your ");
          printf("Organic Darjeeling Tea");
          break;
        default:
          printf("INVALID INPUT");
      }
    break;  
      case 's':
        switch(num){
          case 1:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Hot and Sour Soup");
            break;
          case 2:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Veg Corn Soup");
            break;
          case 3:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Tomato Soup");
            break;
          case 4:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Spicy Tomato Soup");
            break;
          default:
            printf("INVALID INPUT");
        }
    break;
      case 'b':
        switch(num){
          case 1:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Hot Chocolate Drink");
            break;
          case 2:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Badam Drink");
            break;
          case 3:
            printf("Welcome to CCD\n");
            printf("Enjoy your ");
            printf("Badam-Pista Drink");
            break;
          default:
            printf("INVALID INPUT");
        }
      break;
  }

}
