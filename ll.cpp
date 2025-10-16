#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node *next;
};
class linkedlist//head inside class so able to easliy access
{
    public:
    node *head;//if i make head private then still able to acce. inside class but not in main func.
    linkedlist()
    {
        head=head;//initially head pointer pointing on itself
    }
    void create(int a[],int n)
    {
        node *t,*last;
        head=new node;//now head pointing to new node in linked list
        head->data=a[0];
        head->next=head;
        last=head;
        for(int i=1;i<n;i++)
        {
            t=new node;
            t->data=a[i];
            t->next=last->next;
            last->next=t;
            last=t;
        }
    }
    void rdisplay(node *p)
    {
        static int flag=0;
        if(p!=head||flag==0)
    {
        flag=1;
        cout<<p->data<<" ";
        rdisplay(p->next);
    }
    flag=0;
    }
};
int main()
{
    int a[]={1,2,3,4,5,6};
    linkedlist l;
    l.create(a,6);
    l.rdisplay(l.head);
    return 0;
}