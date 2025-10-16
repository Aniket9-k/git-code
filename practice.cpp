#include<iostream>
using namespace std;
void mergesort(int *,int);
void print(int *,int);
int main()
{
    int a[8]={8,3,7,4,9,2,6,5};
    mergesort(a,8);
    print(a,8);
    return 0;
}
void mergesort(int a[],int n)
{
    for(int i=0;i<n-1;i=i+2)
    {
        int j=i+1;
        do
        {
            if(a[i]>a[j])
            {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
                j++;
            }
            else{
                i=i+2;
                j=i+1;
            }
        }while(i==j);
    }
}
void print(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<endl;
    }
}