import java.util.Scanner;
public class Main{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        char ch = sc.next().charAt(0);
        int num = sc.nextInt();
        switch(ch){
            case 'c':
                switch(num){
                    case 1:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Espresso Coffee");
                        break;
                    case 2:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Cappuccino Coffee");
                        break;
                    case 3:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Latte Coffee");
                        break;
                    default:
                        System.out.println("INVALID INPUT");
                }
            break;
            case 't':
                switch(num){
                    case 1:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Plain Tea");
                        break;
                    case 2:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Assam Tea");
                        break;
                    case 3:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Ginger Tea");
                        break;
                    case 4:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Cardamom Tea");
                        break;
                    case 5:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Masala Tea");
                        break;
                    case 6:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Lemon Tea");
                        break;
                    case 7:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Green Tea");
                        break;
                    case 8:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Organic Darjeeling Tea");
                        break;
                    default:
                        System.out.println("INVALID INPUT");
                }
            break;
            case 's':
                switch(num){
                    case 1:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Hot and Sour Soup");
                        break;
                    case 2:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Veg Corn Soup");
                        break;
                    case 3:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Tomato Soup");
                        break;
                    case 4:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Spicy Tomato Soup");
                        break;
                    default:
                        System.out.println("INVALID INPUT");
                }
            break;
            case 'b':
                switch(num){
                    case 1:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Hot Chocolate Drink");
                        break;
                    case 2:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Badam Drink");
                        break;
                    case 3:
                        System.out.println("Welcome to CCD!");
                        System.out.print("Enjoy Your ");
                        System.out.println("Badam-Pista Drink");
                        break;
                    default:
                        System.out.println("INVALID INPUT");
                }
            break;

        }
    }
}