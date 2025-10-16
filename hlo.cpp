#include <iostream>
#include<climits>
using namespace std;

class node {
public:
    int data;
    node *next;
};

class linkedlist {
public:
    node *first;
    linkedlist() {
        first = nullptr;
    }

    void create(int a[], int n) {
        node *last, *t;

        // create first node
        first = new node;
        first->data = a[0];
        first->next = nullptr;
        last = first;

        // create rest of the list
        for (int i = 1; i < n; i++) {
            t = new node;
            t->data = a[i];
            t->next = nullptr;
            last->next = t;
            last = t;
        }
    }

    void display() {
        node *p = first;
        while (p != nullptr) {
            cout << p->data << " -> ";
            p = p->next;
        }
        cout << "nullptr\n";
    }

    ~linkedlist() {
        node *p = first;
        while (p) {
            node *temp = p;
            p = p->next;
            delete temp;
        }
    }
    int max(node *p)
    {
        int x=0;
        if(p==0)
            return INT_MIN;
        else{
            x=max(p->next);
            if(x>p->data)
            return x;
            else
            return p->data;

        }
    }
    int count(node *p)
    {
        int c=0;
        while(p!=0)
        {
            c++;
            p=p->next;
        }
        return c;
    }
    //also with n no need of it , it use is in array not in ll 
    node * search(node *p,int value)//why to pass array it use only to make ll list now ll has been make so no need
    {
        node *q=nullptr;
        while(p!=nullptr)
        {
            if(p->data==value)
            {
                if(q!=nullptr)
                {
                q->next=p->next;
                p->next=first;
                first=p;
                }
                return p;
            }
            q=p;
            p=p->next;
        }
    }
    void insert(node *p,int index,int x)
    {
        node *t;
        if(index<0||index>count(p))
        return;
        t=new node;
        t->data=x;
        if(index==0)
        {
            t->next=first;
            p=t;
        }
        else
        {
            for(int i=0;i<index-1&&p;i++)
            {
                p=p->next;
            }
            t->next=p->next;
            p->next=t;
        }
    }
    void reverse1(node *p)
    {
        int *a,i=0;
        node *q=p;
        a=new int;
        while(q!=nullptr)
        {
            a[i]=q->data;
            q=q->next;
            i++;
        }
        q=p;
        i--;
        while(q!=nullptr)
        {
            q->data=a[i];
            q=q->next;
            i--;
        }
    } 
    int isloop(node *f)
    {
        node *p,*q;
        p=q=f;
       do
       {
        p=p->next;
        q=q->next;
        q=q?q->next:q;
       } while(p&&q&&p!=q);
       if(p==q)
       return 1;
       else
       return 0;
    }
};

int main() {
    int a[6] = {2, 3, 5, 5, 9, 10};
    linkedlist list;
    node *temp=nullptr;
    node *t1,*t2;
    list.create(a, 6);
    /*
    temp=list.search(list.first,90);
    if(temp)
    cout<<"found"<<temp->data<<endl;
    else
    cout<
    */
   t1=list.first->next->next;
    t2=list.first->next->next->next->next;
    t2->next=t1;
    cout<<list.isloop(list.first);    
    return 0;
}
