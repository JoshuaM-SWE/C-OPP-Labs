#include <iostream>
using namespace std;

class Stack
{
private:
    int stackstore[100];
    int SP;
public:
    Stack(){SP=0;};
    void push(int value);
    int pop()
    {
        return stackstore[--SP];
    }

};
void Stack::push(int value)
{
    stackstore[SP++] = value;
}

class AddingStack:Stack
{
private:
    int sum;
public:
    AddingStack();
    void push(int value);
    int pop();
    int getSum();

};
AddingStack::AddingStack()
{
    Stack();
    sum = 0;
}
void AddingStack::push(int value)
{
    sum+=value;
    Stack::push(value);
}
int AddingStack::pop()
{
    int val = Stack::pop();
    sum-=val;
    return val;
}
int AddingStack::getSum()
{
    return sum;
}





int main()
{

    return 0;
}