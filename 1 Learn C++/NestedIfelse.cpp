#include <bits/stdc++.h>
using namespace std;

/*You are given three integers a,b and c print which of these integers is the largest If two or more integers are equal and are the largest print any of them
*/
int main()
{

    int a,b,c;
    cin >> a >> b >> c;

    if(a>=b)
    {
        if(a>=c)
        {
            cout << "Largest is A :" << a << endl;
        }
        else
        {
            cout << "Largest is C :" << c << endl;
        }   

    }
    else if(b>=c)
    {
        cout << "B is the Largest";
    }
    else{
        cout << "C is the Largest ";
    }

    return 0;
}