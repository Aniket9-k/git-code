#include<iostream>
using namespace std;
struct stack 
{
    int size;;
    int top;
    int *s;
};
void create(struct stack *st)
{
    cout<<"enter size\n";
    cin>>st->size;
    st->top=-1;
    st->s=new int[st->size];
}
void push(stack *st,int x)
{
    if(st->top==st->size-1)
    cout<<"overflow";
    else
    {
        st->top++;
        st->s[st->top]=x;
    }
}
void display(struct stack st)
{
   for(int i=st.top;i>=0;i--)
   cout<<st.s[i];
   cout<<"\n";
}
int main()
{
  struct stack st;
  create(&st);
  push(&st,10);
  display(st);
  return 0;
}
   
