#include <iostream>
using namespace std;

class BaseTree
{
public:
    virtual void draw(){};
};
class SimpleTree :public BaseTree
{
public:
    void draw() override
    {
        cout << " /\\\n";
        cout << "//\\\\\n";
    }

};
class StarTree: public BaseTree
{
public:
    void draw() override
    {
        cout << " /\\\n";
        cout << "/**\\\n";
    }
};
class PlusTree:public BaseTree
{
public:
    void draw() override
    {
        cout << " /\\\n";
        cout << "/++\\\n";
    }
};


int main()
{
    BaseTree *trees[3];

    SimpleTree simple_tree;
    StarTree star_tree;
    PlusTree plus_tree;

    trees[0] = &simple_tree;
    trees[1] = &star_tree;
    trees[2] = &plus_tree;

    for (int i = 0;i<3;i++)
    {
        cout<<"Drawing "<<i+1<<": \n";
        trees[i]->draw();
        cout<<endl;
    }



    return 0;
}