#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    do 
	{
        if(a > b)
            a -= b;
        else if(b > a)
            b -= a;
    } 
	while(a != b);

    cout << "GCD = " << a;
    return 0;
}
