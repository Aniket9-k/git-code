#include <iostream>
using namespace std;

class complexx {
public:
    int real;
    int img;

    // Correct declaration with pass by reference
    friend istream& operator>>(istream &o, complexx &c1);
};

// Correct definition with return statement
istream& operator>>(istream &o, complexx &c1)
{
    o >> c1.real >> c1.img;
    return o;
}

int main()
{
    complexx c1;
    cout << "Enter values (real and imaginary): " << endl;
    cin >> c1;
    cout << c1.real << "+" << c1.img << "i" << endl;
    return 0;
}
