#include<iostream>
#include<string>
using namespace std;

class Item;
class Cart;

class Product{
    string name;
    int id;
    int price;
    public:

        Product(int u_id, string name, int price){
            id = u_id;
            this->name = name;
            this->price = price;
        }

        string getProduct(){
            return name + " : Rs " + to_string(price) + "\n";
        }
        friend class Item;
};

class Item{
    const Product product;
    int quantity;

    public:
        Item(Product p, int q):product(p), quantity(q){};
        
        int getItemPrice(){
            return quantity * product.price;
        }

        string getItemInfo(){
            return to_string(quantity) + " x " + product.name + " Rs. " + to_string(quantity * product.price);
        }
};