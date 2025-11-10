#include <iostream>

using namespace std;

class ShopItemOrder
{
private:
    string name;
    double price;
    int nItems;
public:
    ShopItemOrder(string name,double price,int numberOfItems);
    void set_name(string k);
    void set_price(double p);
    string get_name(){return this->name;}
    double get_price() const{return this->price;}
    int get_Number_OF_Items(){return this->nItems;}

};
ShopItemOrder::ShopItemOrder(string name, double price, int numberOfItems)
{
    this->name = name;
    this->price = price;
    nItems = numberOfItems;
}
void ShopItemOrder::set_name(string k)
{
    name = k;
}
void ShopItemOrder::set_price(double p)
{
    price = p;
}
void print(ShopItemOrder* ps)
{
    cout<<"Name: "+ps->get_name()+", Price:"+ to_string(  ps->get_price())+", Items in stock:"+to_string(ps->get_Number_OF_Items());
}




int main()
{

ShopItemOrder bob = ShopItemOrder("juice",9.5,12);


    cout<<bob.get_name()<<endl;
    cout<<bob.get_price()<<endl;
    cout<<bob.get_Number_OF_Items()<<endl;

    print(&bob);

    return 0;
}