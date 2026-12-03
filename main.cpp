#include<iostream>
using namespace std;
int main(){
    char ch;
    int num;
    cin>>ch>>num;
    switch(ch){
        case 'c':
            switch(num){
                case 1:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Espresso Coffee";
                    break;
                case 2:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Cappuccino Coffee";
                    break;
                case 3:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Latte Coffee";
                    break;
                default:
                    cout<<"INVALID INPUT";
            }
        break;
        case 't':
            switch(num){
                case 1:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Plain Tea";
                    break;
                case 2:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Assam Tea";
                    break;
                case 3:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Ginger Tea";
                    break;
                case 4:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Cardamom Tea";
                    break;
                case 5:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Masala Tea";
                    break;
                case 6:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Lemon Tea";
                    break;
                case 7:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Green Tea";
                    break;
                case 8:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Organic Darjeeling Tea";
                    break;
                default:
                    cout<<"INVALID INPUT";
            }
        break;
        case 's':
            switch(num){
                case 1:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Hot and Sour Soup";
                    break;
                case 2:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Veg Corn Soup";
                    break;
                case 3:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Tomato Soup";
                    break;
                case 4:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Spicy Tomato Soup";
                    break;
                default:
                    cout<<"INVALID INPUT";
            }
        break;
        case 'b':
            switch(num){
                case 1:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Hot Chocolate Drink";
                    break;
                case 2:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Badam Drink";
                    break;
                case 3:
                    cout<<"Welcome to CCD!"<<endl;
                    cout<<"Enjoy Your ";
                    cout<<"Badam-Pista Drink";
                    break;
                default:
                    cout<<"INVALID INPUT";
            }
        break;
        default:
            cout<<"INVALID INPUT";


    }
}