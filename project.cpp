#include<iostream>
using namespace std;
/*Always declare static members inside the class.
Define them outside (once), unless it's a constexpr or inline in C++17+.*/
class book
{
    private:
    int id;
    char title[100];
    char author[100];
    int qty;
    static int i;
    static book *listarr[100];//arr needs fixed time in compile time unless using dynm alloc
    public:
    void addbook(book *x)
    {
        cout<<"enter the details to add a new book"<<endl;
        cout<<"1.enter id"<<"\n"<<"2.enter title"<<"\n"<<"3.enter author"<<"\n"<<"4.enter qty"<<endl;
        cin>>id;
        cin>>title>>author;
        cin>>qty;
        listarr[i]=x;
        i++;
    }
    void display()
    {
        cout<<"available books are"<<endl;
        for(int il=0;il<i;il++)
        {
            book *x=listarr[il];//as listarr stores pointers to book objects
            cout<<x->author<<endl;
        }
    }
};
int book::i = 0;
book* book::listarr[100];
int main()
{
    int choice;
    do
    {
    cout<<"enter choice"<<"\n"<<"1.add book"<<"\n"<<"2.display"<<"\n"<<"3.thanku"<<endl;
    cin>>choice;
    book toaccess;
    switch(choice)
    {
    case 1:
    cout<<"enter books"<<endl;
    book b1;
    book b2;
    b1.addbook(&b1);//why each obj is having its own arr
    b2.addbook(&b2);
    break;
    case 2:
    toaccess.display();
    break;
    case 3:
    cout<<"thanks"<<endl;
    break;
    }
}while(choice!=3);
    return 0;
}