#include<iostream>
#include "datamodel.h"
#include<vector>

using namespace std;

vector<Product> allProducts = {
    Product(1, "Mango", 29),
    Product(2, "Apple", 40),
    Product(3, "Gava", 10),
    Product(4, "Grapes", 90),
    Product(5, "Peas", 70)
};

int main(){
    char action;

    while(true){
        cout << "Select an action - (a)dd item, (v)iew cart, (c)heckout" << endl;
        cin >> action;
        if(action == 'a'){

        }else if(action == 'v'){

        }else{

        }
    }
    return 0;
}