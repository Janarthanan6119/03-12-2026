ch = input()
num = int(input())
coffee = ['Espresso Coffee','Cappuccino Coffee','Latte Coffee']
tea = ['Plain Tea','Assam Tea','Ginger Tea','Cardamom Tea','Masala Tea','Lemon Tea','Green Tea','Organic Darjeeling Tea']
soups = ['Hot and Sour Soup','Veg Corn Soup','Tomato Soup','Spicy Tomato Soup']
bev = ['Hot Chocolate Drink','Badam Drink','Badam-Pista Drink']

match ch:
    case 'c':
        if num in range(len(coffee)+1):
            print("Welcome to CCD!")
            print("Enjoy your",end=' ')
            print(coffee[num-1])
        else:
            print('INVALID INPUT')
    case 't':
        if num in range(len(tea)+1):
            print("Welcome to CCD!")
            print("Enjoy your",end=' ')
            print(tea[num-1])
        else:
            print('INVALID INPUT')
    case 's':
        if num in range(len(soups)+1):
            print("Welcome to CCD!")
            print("Enjoy your",end=' ')
            print(soups[num-1])
        else:
            print('INVALID INPUT')
    case 'b':
        if num in range(len(bev)+1):
            print("Welcome to CCD!")
            print("Enjoy your",end=' ')
            print(bev[num-1])
        else:
            print('INVALID INPUT')
