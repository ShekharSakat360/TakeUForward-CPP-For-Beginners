#include <bits/stdc++.h>
using namespace std;

/*Given an age print adult if age >=18 or print Teen
*/
int main()
{
    int age;
    cin >> age;

    if(age>=18)
    {
        cout << "Adult";
    }
    else{
        cout << "Teen";
    }
    return 0;
}

