#include<iostream>
using namespace std;
struct node
{
    int data;
    struct node *next;
}*top=nullptr;
void push(int x)
{
    node *t=new node;
    if(t==nullptr)
    cout<<"overflow";
    else
    {
        t->data=x;
        t->next=top;
        top=t;
    }
}
void display()
{
    struct node *p;
    p=top;
    while(p!=nullptr)
    {
        cout<<p->data;
        p=p->next;
    }
    cout<<"\n";
}
int main()
{
    push(10);
    push(11);
    push(12);
    display();
    return 0;
}
   
